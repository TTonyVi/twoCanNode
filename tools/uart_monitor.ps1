param([string]$Port = 'COM8', [int]$Seconds = 60)
# Log status changes, speed changes (>= 5 km/h) and counter gaps of the $SPD stream.
$sp = New-Object System.IO.Ports.SerialPort $Port, 115200, 'None', 8, 'One'
$sp.ReadTimeout = 500
$sp.NewLine = "`n"
try { $sp.Open() } catch { Write-Output "ERROR: cannot open ${Port}: $($_.Exception.Message) (closed GUI/terminal using it?)"; exit 2 }
$sp.DiscardInBuffer()
$t0 = Get-Date; $end = $t0.AddSeconds($Seconds)
$n = 0; $bad = 0; $prevSt = ''; $prevSpd = -100.0; $minSpd = 999.0; $maxSpd = -1.0
$re = '^\$SPD,(\d{1,3}\.\d),(\d{1,3}),(OK|STALE|INVALID)\*([0-9A-F]{2})$'
while ((Get-Date) -lt $end) {
    try { $l = $sp.ReadLine() } catch { Write-Output ("{0,6:N1}s  (no line for 0.5 s)" -f ((Get-Date) - $t0).TotalSeconds); continue }
    $n++
    $t = ((Get-Date) - $t0).TotalSeconds
    if ($l -notmatch $re) { $bad++; Write-Output ("{0,6:N1}s  BAD FORMAT [{1}]" -f $t, $l); continue }
    $payload = $l.Substring(1, $l.IndexOf('*') - 1)
    $cs = 0; foreach ($c in $payload.ToCharArray()) { $cs = $cs -bxor [int]$c }
    if (('{0:X2}' -f $cs) -ne $Matches[4]) { $bad++; Write-Output ("{0,6:N1}s  BAD CS {1}" -f $t, $l); continue }
    $spd = [double]$Matches[1]; $st = $Matches[3]
    if ($st -eq 'OK') { if ($spd -lt $minSpd) { $minSpd = $spd }; if ($spd -gt $maxSpd) { $maxSpd = $spd } }
    if ($st -ne $prevSt) { Write-Output ("{0,6:N1}s  status {1} -> {2}   ({3})" -f $t, $prevSt, $st, $l); $prevSt = $st }
    elseif (($st -eq 'OK') -and ([math]::Abs($spd - $prevSpd) -ge 5)) { Write-Output ("{0,6:N1}s  speed {1}" -f $t, $spd) }
    if ($st -eq 'OK') { $prevSpd = $spd }
}
$sp.Close()
Write-Output ("SUMMARY: {0} lines in {1} s ({2:N1}/s), bad = {3}, OK speed min {4} max {5}" -f $n, $Seconds, ($n / $Seconds), $bad, $minSpd, $maxSpd)
