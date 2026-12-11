# PROJECT_SPEC.md --- Dual ECU CAN Speed Monitor (FRDM-A-S32K344)

> **Mục đích:** Tài liệu yêu cầu và hướng dẫn triển khai dành cho Claude
> Code.\
> **Target:** 02 × NXP FRDM-A-S32K344, S32 Design Studio (S32DS), NXP
> RTD/MCAL, Python desktop GUI.\
> **Ngôn ngữ trao đổi và giải thích:** Tiếng Việt.\
> **Nguyên tắc quan trọng:** Không tự suy đoán pin, peripheral instance,
> API RTD/MCAL, clock, baud rate hoặc cấu hình phần cứng. Luôn kiểm tra
> project hiện có, cấu hình S32DS và UM12406 trước khi sửa code.

------------------------------------------------------------------------

## 1. Mô tả tổng quan

Xây dựng một mô hình hệ thống gồm hai ECU sử dụng hai kit
**FRDM-A-S32K344**, giao tiếp với nhau qua **CAN bus**.

-   **ECU 1 --- Speed Sensor / Transmitter:** Đọc giá trị biến trở (user
    potentiometer) tích hợp trên board bằng ADC. Giá trị ADC được quy
    đổi thành tốc độ xe giả lập (km/h), sau đó gửi định kỳ qua CAN.
-   **ECU 2 --- Gateway / Receiver:** Nhận frame CAN từ ECU 1, kiểm tra
    và giải mã tốc độ, sau đó gửi dữ liệu lên laptop thông qua UART.
-   **Laptop:** Chạy ứng dụng Python GUI, nhận dữ liệu UART và hiển thị
    tốc độ bằng đồng hồ/dải tốc độ trực quan. Khi tốc độ **lớn hơn 150
    km/h**, giao diện phải hiển thị cảnh báo rõ ràng.

Đây là mô hình học tập/mô phỏng, không phải hệ thống đo tốc độ hoặc cảnh
báo an toàn dành cho xe thật.

### 1.1 Sơ đồ khối

``` text
+---------------------------+       CAN bus        +---------------------------+
| ECU 1                     | <------------------> | ECU 2                     |
| FRDM-A-S32K344            |                      | FRDM-A-S32K344            |
|                           |                      |                           |
| User Potentiometer        |                      | CAN Receiver              |
|       |                   |                      |       |                   |
|      ADC                  |                      | Decode / Validate         |
|       |                   |                      |       |                   |
| Speed Conversion          |                      | UART / LPUART             |
|       |                   |                      |       |                   |
| CAN Transmit              |                      | USB Virtual COM           |
+---------------------------+                      +-------------+-------------+
                                                                  |
                                                                  | USB
                                                                  v
                                                    +---------------------------+
                                                    | Laptop                    |
                                                    | Python GUI                |
                                                    | Speed Gauge + Alarm       |
                                                    +---------------------------+
```

### 1.2 Luồng dữ liệu

1.  ECU 1 lấy mẫu ADC từ user potentiometer.
2.  Lọc/ổn định giá trị ADC nếu cần (ví dụ moving average hoặc low-pass
    đơn giản).
3.  Chuyển ADC raw thành tốc độ giả lập trong dải cấu hình, mặc định
    `0..200 km/h`.
4.  Đóng gói tốc độ vào CAN frame theo giao thức được định nghĩa tại mục
    7.
5.  ECU 2 nhận CAN frame, kiểm tra CAN ID, DLC, counter/status và dữ
    liệu hợp lệ.
6.  ECU 2 chuyển tốc độ thành một message UART có framing rõ ràng.
7.  Python GUI đọc UART, parse message, kiểm tra timeout và cập nhật
    đồng hồ.
8.  Nếu tốc độ `> 150 km/h`, GUI bật cảnh báo vượt ngưỡng. Khi tốc độ
    trở lại `<= 150 km/h`, cảnh báo được xóa.

------------------------------------------------------------------------

## 2. Phạm vi và yêu cầu chức năng

### 2.1 ECU 1 --- Speed Sensor / CAN Transmitter

-   Khởi tạo clock, pin mux và các peripheral thông qua cấu hình
    S32DS/RTD.
-   Sử dụng **ADC MCAL/RTD driver** để đọc user potentiometer tích hợp
    trên board.
-   Potentiometer mặc định kết nối với `PTA9 / ADC0_P7` theo UM12406.
-   Dải tốc độ giả lập mặc định: `0..200 km/h`; phải cấu hình được bằng
    macro.
-   Quy đổi ADC raw sang tốc độ bằng phép toán integer/fixed-point nếu
    phù hợp; tránh dùng floating point không cần thiết.
-   Gửi CAN frame định kỳ, mặc định 100 ms (10 Hz), có thể thay đổi bằng
    macro.
-   Có CAN message counter để ECU 2 phát hiện frame lặp/mất thứ tự ở mức
    cơ bản.
-   Có thể thêm status byte để thể hiện trạng thái dữ liệu ADC hợp lệ.
-   Không gửi UART từ ECU 1 trong cấu hình mặc định.
-   Không dùng polling bận liên tục nếu có cơ chế driver/interrupt phù
    hợp. ISR chỉ làm công việc tối thiểu; xử lý chính ở application
    task/main loop theo cấu trúc project hiện có.

### 2.2 ECU 2 --- CAN Receiver / UART Gateway

-   Khởi tạo CAN0 và LPUART6 bằng RTD/MCAL driver.
-   Nhận CAN frame từ ECU 1.
-   Chỉ xử lý frame có CAN ID đã cấu hình.
-   Kiểm tra DLC, counter và range dữ liệu trước khi sử dụng.
-   Chuyển dữ liệu nhận được thành message UART có format ổn định.
-   Gửi dữ liệu định kỳ theo dữ liệu mới nhận; không tự tạo tốc độ giả
    nếu CAN bị mất.
-   Phát hiện timeout CAN. Nếu không nhận được frame hợp lệ trong khoảng
    timeout cấu hình, gửi trạng thái `STALE`/`NO_DATA` lên GUI.
-   ECU 2 không cần đọc potentiometer.
-   Không gửi CAN định kỳ nếu không có yêu cầu khác.

### 2.3 Python GUI trên laptop

GUI cần có:

-   Đồng hồ tốc độ dạng gauge hoặc speedometer, dễ đọc.
-   Hiển thị giá trị số lớn, đơn vị `km/h`.
-   Dải hiển thị mặc định `0..200 km/h`.
-   Vạch/ngưỡng cảnh báo tại `150 km/h`.
-   Khi tốc độ `> 150 km/h`:
    -   Hiển thị cảnh báo nổi bật, ví dụ `OVERSPEED`.
    -   Đổi màu vùng gauge/giá trị tốc độ sang màu cảnh báo.
    -   Có thể phát âm báo nếu người dùng bật tùy chọn; không bắt buộc.
-   Khi tốc độ `<= 150 km/h`: tắt cảnh báo vượt tốc.
-   Hiển thị trạng thái kết nối serial: Connected / Disconnected.
-   Hiển thị trạng thái dữ liệu: Valid / Timeout / Invalid frame.
-   Cho phép chọn COM port và baud rate; có nút Connect/Disconnect.
-   Không làm treo giao diện khi serial mất kết nối hoặc dữ liệu lỗi.
-   Có thể hiển thị tốc độ nhận gần nhất và thời điểm cập nhật gần nhất.
-   GUI phải phân biệt rõ:
    -   **0 km/h hợp lệ**: xe đang đứng yên.
    -   **No data / Timeout**: mất dữ liệu, không được hiển thị như 0
        km/h.

------------------------------------------------------------------------

## 3. Ràng buộc phần cứng và pin mapping

### 3.1 Board và tài liệu tham chiếu

Phần cứng: 2 × FRDM-A-S32K344.

Tài liệu board cần tuân theo:

-   `UM12406 — FRDM-A-S32K344 User Manual`, ưu tiên revision mới nhất
    tương ứng board đang sử dụng.
-   S32K3 Reference Manual và datasheet chỉ dùng để làm rõ thông tin MCU
    khi cần.
-   Cấu hình pin thực tế phải đối chiếu với S32DS Pins Tool / `.mex` /
    RTD configuration của project.

Tài liệu NXP trực tuyến: - UM12406:
https://docs.nxp.com/bundle/UM12406/page/topics/Potentiometer.html - CAN
interface:
https://docs.nxp.com/bundle/UM12406/page/topics/CAN_Interface.html -
Board product page:
https://www.nxp.com/design/design-center/development-boards-and-designs/FRDM-A-S32K344

### 3.2 Pin mapping đã có căn cứ từ UM12406

  -----------------------------------------------------------------------
  Chức năng         Board signal /    Peripheral        Ghi chú
                    MCU pin                             
  ----------------- ----------------- ----------------- -----------------
  User              `PTA9`            `ADC0_P7`         Chỉ dùng trên ECU
  potentiometer                                         1; mặc định theo
                                                        UM12406

  CAN0 RX           `PTA6`            `CAN0_RX`         Được route tới
                                                        CAN PHY TJA1043

  CAN0 TX           `PTA7`            `CAN0_TX`         Được route tới
                                                        CAN PHY TJA1043

  CAN transceiver   `PTC21`           `CAN0_EN`         Kiểm tra trạng
  enable                                                thái/polarity
                                                        theo schematic và
                                                        cấu hình board

  CAN transceiver   `PTC20`           `CAN0_STB`        Kiểm tra trạng
  standby                                               thái/polarity
                                                        theo schematic và
                                                        cấu hình board

  CAN connector     `J15-1`           `CANH`            Kết nối bus CAN

  CAN connector     `J15-2`           `CANL`            Kết nối bus CAN

  CAN connector     `J15-3`           `GND`             Ground reference

  UART RX           `PTA15`           `LPUART6_RX`      Board manual ghi
                                                        dùng cho PC
                                                        serial
                                                        communication

  UART TX           `PTA16`           `LPUART6_TX`      Board manual ghi
                                                        dùng cho PC
                                                        serial
                                                        communication
  -----------------------------------------------------------------------

**Lưu ý quan trọng về CAN:** Board tích hợp CAN transceiver TJA1043. MCU
CAN0 được route tới transceiver này. Không được nối trực tiếp chân logic
CAN0_TX/RX của hai MCU với nhau; phải kết nối qua CANH/CANL tại
connector J15.

**Lưu ý quan trọng về UART:** Mặc định dự kiến dùng LPUART6 trên
`PTA15/PTA16` thông qua USB-C/OpenSDA virtual COM theo UM12406. Claude
Code phải xác minh đúng đường đi UART, jumper/strap mặc định và COM
interface trên revision board thực tế trước khi triển khai. Không được
mặc định rằng mọi USB-C connector đều là UART.

### 3.3 Kết nối hai ECU qua CAN

Kết nối vật lý tối thiểu:

  ECU 1 --- J15   ECU 2 --- J15
  --------------- ---------------
  CANH (pin 1)    CANH (pin 1)
  CANL (pin 2)    CANL (pin 2)
  GND (pin 3)     GND (pin 3)

Yêu cầu:

-   Dùng dây xoắn đôi cho CANH/CANL nếu có.
-   Không đảo CANH và CANL.
-   Đảm bảo hai board có mức nguồn và cấu hình transceiver phù hợp.
-   Kiểm tra termination của bus. Chỉ có termination ở hai đầu bus;
    không tự ý thêm điện trở 120 Ω nếu board/hệ thống đã có termination.
    Kiểm tra schematic và đo thực tế trước khi kết luận.
-   CAN bitrate của hai ECU phải giống nhau; mặc định đề xuất 500 kbit/s
    nhưng phải kiểm tra khả năng và cấu hình RTD/board trước khi chốt.
-   Không kết nối tín hiệu VSUP hoặc VBATP giữa hai board.
-   Không cấp nguồn board này từ các chân CAN connector.

### 3.4 Kết nối ECU 2 với laptop qua UART

-   Kết nối USB-C của board ECU 2 tới laptop bằng cáp USB dữ liệu.
-   Dùng virtual COM do onboard debugger/OpenSDA cung cấp nếu đường
    LPUART6 được cấu hình như UM12406.
-   Python GUI cho phép người dùng chọn COM port.
-   UART logic là mức điện áp I/O của board; không nối trực tiếp vào
    cổng RS-232 điện áp cao.
-   TX/RX/GND phải đúng hướng nếu sử dụng USB-UART adapter ngoài.
-   ECU 1 không cần nối UART với laptop.

### 3.5 Quy tắc xác minh pin

Claude Code phải:

1.  Tìm `UM12406.pdf` trong workspace/repository trước.
2.  Nếu không có, ghi rõ thiếu file và dùng tài liệu NXP chính thức đã
    được cung cấp trong project hoặc yêu cầu người dùng bổ sung; không
    được bịa nội dung PDF.
3.  Đối chiếu pin mapping ở trên với board revision thực tế, schematic,
    S32DS Pins Tool và RTD configuration.
4.  Kiểm tra pin mux và peripheral instance đang dùng trong project.
5.  Ghi lại kết quả xác minh vào `HARDWARE_CONFIG.md`.
6.  Nếu phát hiện xung đột pin hoặc mapping không khớp, dừng phần cấu
    hình liên quan và báo rõ vấn đề trước khi sửa.

------------------------------------------------------------------------

## 4. Công cụ và môi trường phát triển

### 4.1 Firmware

-   IDE: NXP S32 Design Studio (S32DS).
-   MCU: S32K344.
-   Driver: NXP RTD/MCAL đã cài trong môi trường S32DS.
-   Dùng driver phù hợp có sẵn, không tự viết driver peripheral từ
    register nếu RTD/MCAL đã cung cấp.
-   Các module dự kiến:
    -   ADC
    -   CAN
    -   LPUART
    -   Port / pin configuration
    -   Dio nếu cần GPIO điều khiển transceiver
    -   Mcu / Clock / Platform driver theo cấu hình project
    -   OsIf / IntCtrl / SchM hoặc module phụ trợ nếu RTD version yêu
        cầu.

Tên API, cấu trúc cấu hình và thứ tự khởi tạo phải dựa trên **đúng RTD
version đang cài**. Không sao chép API từ version khác mà chưa xác minh.

### 4.2 Python GUI

-   Python 3.
-   Dùng `pyserial` cho UART.
-   GUI có thể dùng PySide6/PyQt hoặc Tkinter. Ưu tiên thư viện đã có
    trong môi trường; nếu repository chưa có lựa chọn, chọn một
    framework phù hợp và ghi rõ dependency.
-   Tách serial reader khỏi GUI thread. Dùng thread/worker hoặc cơ chế
    asynchronous phù hợp để tránh block event loop.
-   Có `requirements.txt` và hướng dẫn chạy.
-   Không bắt buộc dùng framework đồ họa quá phức tạp.

### 4.3 Không được làm

-   Không dùng register-level code cho ADC/CAN/LPUART khi RTD/MCAL
    driver đã có và được yêu cầu sử dụng.
-   Không tự tạo API giả hoặc đoán tên hàm RTD.
-   Không thay đổi linker script, startup, clock hoặc project settings
    ngoài phạm vi cần thiết nếu chưa giải thích.
-   Không hard-code COM port của laptop.
-   Không để GUI phụ thuộc vào tốc độ cập nhật cố định để suy ra trạng
    thái kết nối.
-   Không tạo hai firmware project riêng biệt cho hai ECU.

------------------------------------------------------------------------

## 5. Kiến trúc phần mềm theo AUTOSAR

Mục tiêu là tổ chức code theo tư duy phân lớp AUTOSAR, không yêu cầu
triển khai đầy đủ AUTOSAR Classic Stack hay OS nếu project không có. Đây
là **AUTOSAR-inspired layered architecture** dùng RTD/MCAL.

### 5.1 Phân lớp đề xuất

``` text
+------------------------------------------------------+
| Application Layer (APP)                              |
|                                                      |
| SpeedSensorApp        CanGatewayApp                  |
| - Read/convert speed  - Process received speed       |
| - Schedule CAN TX     - Schedule UART TX             |
+------------------------------------------------------+
| Service / Communication Abstraction                  |
|                                                      |
| SpeedSignalService    CanIf-like wrapper             |
|                       UartIf-like wrapper            |
|                       Diagnostic/Timeout handling   |
+------------------------------------------------------+
| ECU Abstraction Layer (ECUAL)                        |
|                                                      |
| Potentiometer         CanTransceiverControl          |
| CanCommunication      UartCommunication              |
+------------------------------------------------------+
| MCAL / RTD                                             |
|                                                      |
| Adc, Can, Lpuart, Port, Dio, Mcu, Clock, IntCtrl     |
+------------------------------------------------------+
| S32K344 MCU + FRDM-A-S32K344 Board Hardware           |
+------------------------------------------------------+
```

### 5.2 Quy tắc phân lớp

-   APP không truy cập trực tiếp register.
-   APP không gọi GPIO/pin register trực tiếp.
-   APP gọi API của ECUAL/Service layer.
-   ECUAL bọc các API RTD/MCAL để giảm phụ thuộc phần cứng.
-   MCAL/RTD là nơi giao tiếp trực tiếp với peripheral.
-   Không tạo các lớp abstraction rỗng chỉ để giống AUTOSAR; mỗi module
    phải có trách nhiệm cụ thể.
-   Dùng kiểu dữ liệu có kích thước xác định (`uint8`, `uint16`,
    `uint32` hoặc kiểu chuẩn tương ứng).
-   Định nghĩa rõ ownership của dữ liệu và trạng thái.
-   ISR/callback chỉ cập nhật buffer/flag hoặc thông báo sự kiện; tránh
    xử lý nghiệp vụ dài trong ISR.
-   Nếu dùng interrupt/callback, phải đảm bảo buffer và dữ liệu chia sẻ
    được xử lý an toàn.
-   Không đưa toàn bộ logic vào `main.c`.

### 5.3 Cấu trúc thư mục tham khảo

Claude Code có thể điều chỉnh theo project S32DS hiện có, nhưng cần giữ
ranh giới module rõ ràng:

``` text
project/
├── firmware/
│   ├── config/
│   │   ├── generated/             # RTD/S32DS generated configuration
│   │   └── user/                  # Project-specific configuration
│   ├── include/
│   │   ├── app/
│   │   ├── service/
│   │   ├── ecual/
│   │   └── common/
│   ├── src/
│   │   ├── app/
│   │   │   ├── SpeedSensorApp.c
│   │   │   └── CanGatewayApp.c
│   │   ├── service/
│   │   │   ├── SpeedSignalService.c
│   │   │   ├── CanProtocol.c
│   │   │   └── UartProtocol.c
│   │   ├── ecual/
│   │   │   ├── Potentiometer.c
│   │   │   ├── CanCommunication.c
│   │   │   └── UartCommunication.c
│   │   ├── common/
│   │   │   └── AppConfig.c
│   │   └── main.c
│   └── S32DS project metadata / generated files
├── python_gui/
│   ├── app.py
│   ├── gui/
│   ├── communication/
│   ├── protocol/
│   └── requirements.txt
├── Makefile
├── PROJECT_SPEC.md
├── HARDWARE_CONFIG.md
├── BUILD_AND_FLASH.md
└── README.md
```

Không di chuyển hoặc đổi tên file generated của S32DS nếu chưa xác minh
ảnh hưởng tới build/import project.

------------------------------------------------------------------------

## 6. Một codebase, hai node, một Makefile

### 6.1 Yêu cầu bắt buộc

-   Chỉ có **một firmware codebase**.
-   Không tạo hai project S32DS độc lập cho ECU 1 và ECU 2.
-   Cùng một source tree được build thành hai firmware image khác nhau.
-   Vai trò node được chọn bằng macro compile-time.
-   Có Makefile riêng ở root để chọn role và gọi build.
-   Chỉ thay đổi biến/macro trong Makefile (hoặc truyền biến khi gọi
    make) là có thể build cho ECU tương ứng.
-   Không sửa source code thủ công để đổi role.
-   Không để cả hai role cùng được enable.

### 6.2 Macro đề xuất

Dùng một macro duy nhất để lựa chọn role:

``` c
#define NODE_ROLE_SPEED_TX   1
#define NODE_ROLE_CAN_GW     2
```

Build system truyền:

``` c
-DAPP_NODE_ROLE=NODE_ROLE_SPEED_TX
```

hoặc:

``` c
-DAPP_NODE_ROLE=NODE_ROLE_CAN_GW
```

Trong code cần có compile-time validation:

-   Báo lỗi nếu `APP_NODE_ROLE` chưa được định nghĩa.
-   Báo lỗi nếu giá trị không thuộc các role hợp lệ.
-   Không cho phép hai role hoạt động cùng lúc.
-   Cấu hình peripheral theo role: Speed TX dùng ADC + CAN; Gateway dùng
    CAN + LPUART.

### 6.3 Makefile mong muốn

Makefile phải có biến chọn role dễ hiểu, ví dụ:

``` make
# Valid values: SPEED_TX, CAN_GW
NODE ?= SPEED_TX

ifeq ($(NODE),SPEED_TX)
    NODE_ROLE_DEFINE := -DAPP_NODE_ROLE=1
else ifeq ($(NODE),CAN_GW)
    NODE_ROLE_DEFINE := -DAPP_NODE_ROLE=2
else
    $(error Invalid NODE '$(NODE)'. Use SPEED_TX or CAN_GW)
endif
```

Các target mong muốn:

``` bash
make NODE=SPEED_TX
make NODE=CAN_GW
make clean
make clean NODE=SPEED_TX
make clean NODE=CAN_GW
```

Có thể bổ sung:

``` bash
make all
make flash NODE=SPEED_TX
make flash NODE=CAN_GW
```

Nhưng chỉ triển khai target flash nếu có thể xác định chính xác
tool/debug probe command trong môi trường người dùng.

### 6.4 Tích hợp Makefile với S32DS

S32DS project thường có cấu hình build riêng và generated makefile.
Claude Code phải khảo sát project hiện tại trước khi quyết định cách
tích hợp.

Ưu tiên phương án:

1.  Giữ một project S32DS duy nhất.
2.  Tạo hai build configuration hoặc hai build output directory trong
    cùng project nếu S32DS hỗ trợ thuận tiện.
3.  Makefile root nhận `NODE`, truyền macro vào compiler flags và gọi
    đúng build configuration/command.
4.  Đảm bảo output của hai role không ghi đè lẫn nhau.

Nếu S32DS generated makefile không dễ truyền macro hoặc build song song
theo role, đề xuất phương án ít xâm lấn nhất và giải thích trước khi
sửa. Không tự viết lại toàn bộ build system hoặc làm hỏng khả năng
import/build trong S32DS.

------------------------------------------------------------------------

## 7. Giao thức truyền thông

### 7.1 CAN protocol --- đề xuất ban đầu

Sử dụng Standard CAN ID 11-bit, CAN classic frame, không cần CAN FD cho
bài lab này.

  Field                 Giá trị đề xuất Ý nghĩa
  ----------- ------------------------- --------------------------------
  CAN ID                        `0x100` Speed message
  DLC                               `8` 8 byte
  Byte 0..1     `uint16`, little-endian Speed × 10 (0.1 km/h/bit)
  Byte 2                        `uint8` Rolling counter, 0..255
  Byte 3                        `uint8` Status: bit 0 = ADC/data valid
  Byte 4..7                    Reserved Gửi 0, dành cho mở rộng

Ví dụ: tốc độ 123.4 km/h được mã hóa thành raw value `1234` (`0x04D2`),
little-endian: Byte 0 = `0xD2`, Byte 1 = `0x04`.

Các giá trị ID, scale và chu kỳ phải được định nghĩa tại một header cấu
hình duy nhất, không rải magic number trong code.

### 7.2 UART protocol --- đề xuất ban đầu

Dùng message dạng text line để dễ debug bằng terminal và dễ parse trong
Python:

``` text
$SPD,123.4,42,OK*CS\n
```

Định nghĩa trường:

-   `$SPD`: message type.
-   `123.4`: tốc độ km/h, một chữ số thập phân.
-   `42`: CAN rolling counter gần nhất.
-   `OK`: trạng thái dữ liệu (`OK`, `STALE`, `INVALID`).
-   `CS`: checksum XOR hoặc checksum đơn giản được thống nhất giữa
    firmware và Python.

Nếu checksum làm tăng độ phức tạp không cần thiết ở phiên bản đầu, có
thể bỏ checksum nhưng phải giữ framing rõ ràng và parser chống dữ liệu
thiếu/dính dòng.

Không dùng chuỗi text tùy tiện không có delimiter. Python phải parse
theo line, giới hạn buffer và xử lý line lỗi.

### 7.3 Timeout và lỗi truyền thông

-   CAN receive timeout: macro cấu hình, đề xuất 500 ms.
-   UART GUI timeout: đề xuất 1 s không nhận được message hợp lệ thì
    hiển thị `NO DATA`.
-   Counter wrap-around được phép.
-   Frame sai ID/DLC/status/range phải bị loại bỏ.
-   Không cập nhật gauge bằng dữ liệu lỗi.
-   Phải ghi log lỗi ở mức phù hợp nhưng không spam UART vô hạn.

------------------------------------------------------------------------

## 8. Quy đổi potentiometer thành tốc độ

### 8.1 Input

-   Nguồn: user potentiometer trên board ECU 1.
-   Pin: `PTA9 / ADC0_P7` theo UM12406.
-   Dùng ADC MCAL/RTD.
-   Xác minh độ phân giải ADC, reference voltage, channel group và
    conversion mode theo RTD config thực tế.

### 8.2 Mapping

Dải mặc định:

-   ADC minimum → `0 km/h`
-   ADC maximum → `200 km/h`

Công thức khái niệm:

``` text
speed_kmh = adc_normalized * SPEED_MAX_KMH / ADC_FULL_SCALE
```

Nếu truyền theo đơn vị 0.1 km/h:

``` text
speed_x10 = adc_normalized * SPEED_MAX_KMH * 10 / ADC_FULL_SCALE
```

Phải xử lý giới hạn để kết quả không vượt `SPEED_MAX_KMH`.
`ADC_FULL_SCALE` phải lấy theo cấu hình ADC thực tế, không tự giả định
độ phân giải.

Có thể áp dụng averaging/filter để gauge không rung mạnh khi xoay biến
trở. Giữ thuật toán đơn giản, dễ giải thích và có thể điều chỉnh.

------------------------------------------------------------------------

## 9. Python GUI --- yêu cầu thiết kế

### 9.1 Bố cục

Gợi ý bố cục:

``` text
+---------------------------------------------------------------+
|                 DUAL ECU SPEED MONITOR                        |
|                                                               |
|  Serial: [COMx v] [Connect]       Status: CONNECTED           |
|                                                               |
|                  +---------------------+                      |
|                  |                     |                      |
|                  |      SPEED GAUGE    |                      |
|                  |                     |                      |
|                  |       123.4         |                      |
|                  |        km/h         |                      |
|                  |                     |                      |
|                  +---------------------+                      |
|                                                               |
|  0        50       100       150       200 km/h                |
|                              ^                                |
|                       Overspeed threshold                     |
|                                                               |
|  State: NORMAL                 Last update: 10:20:30          |
|  CAN counter: 42               Data: VALID                    |
+---------------------------------------------------------------+
```

Đây là gợi ý, Claude Code có thể cải thiện thẩm mỹ nhưng không được làm
giảm độ rõ ràng của thông tin.

### 9.2 Quy tắc cảnh báo

-   Ngưỡng cảnh báo mặc định `150 km/h`.
-   Điều kiện chính xác: `speed_kmh > 150.0`.
-   Tại đúng `150.0 km/h`, chưa cảnh báo.
-   Trên 150 km/h, hiển thị cảnh báo nổi bật và không phụ thuộc vào việc
    người dùng có nhìn gauge hay không.
-   Khi dữ liệu stale/no-data, ưu tiên hiển thị trạng thái mất dữ liệu;
    không tiếp tục coi giá trị cũ là tốc độ hiện tại.
-   Ngưỡng và dải gauge nên là cấu hình tập trung để dễ thay đổi.

### 9.3 Kiến trúc Python

Tách tối thiểu:

-   `SerialWorker`: đọc serial ở background.
-   `ProtocolParser`: parse và validate message.
-   `SpeedModel`: giữ speed, status, timestamp và trạng thái overspeed.
-   `MainWindow`/GUI: chỉ nhận signal/event và cập nhật UI.
-   Không cập nhật widget trực tiếp từ worker thread.
-   Có xử lý reconnect, port bị rút, dữ liệu lỗi và exception.

------------------------------------------------------------------------

## 10. Cấu hình tập trung

Tạo header cấu hình tập trung, ví dụ `AppConfig.h`, chứa:

-   `APP_NODE_ROLE`
-   `SPEED_MAX_KMH` (mặc định 200)
-   `OVERSPEED_LIMIT_KMH` (mặc định 150)
-   `CAN_BITRATE` (đề xuất 500 kbit/s, cần xác minh)
-   `CAN_SPEED_MSG_ID` (đề xuất `0x100`)
-   `CAN_TX_PERIOD_MS` (đề xuất 100 ms)
-   `CAN_RX_TIMEOUT_MS` (đề xuất 500 ms)
-   `UART_BAUDRATE` (chọn giá trị hỗ trợ và thống nhất; đề xuất 115200)
-   `UART_TX_PERIOD_MS` (đề xuất 100 ms)

Không định nghĩa trùng macro ở nhiều nơi. Makefile chỉ chịu trách nhiệm
chọn role và build option; cấu hình ứng dụng còn lại nằm trong header
cấu hình chung hoặc cấu hình riêng được tổ chức rõ ràng.

------------------------------------------------------------------------

## 11. Yêu cầu chất lượng code

-   C code dễ đọc, module hóa, tuân thủ naming convention nhất quán.
-   Ưu tiên MISRA-C-like practices ở mức phù hợp; không tuyên bố đạt
    MISRA nếu chưa có kiểm tra chính thức.
-   Không dùng magic number.
-   Kiểm tra return/status của API driver.
-   Có timeout cho thao tác chờ peripheral nếu API cần chờ.
-   Không dùng delay blocking dài làm ảnh hưởng CAN/UART receive.
-   Có comment giải thích lý do thiết kế, không comment lại điều hiển
    nhiên.
-   Không suppress warning hàng loạt.
-   Không thay đổi code generated nếu có thể cấu hình bằng tool.
-   Mỗi module có `.h/.c` rõ ràng.
-   Các callback/ISR phải ngắn và an toàn.
-   Có log/debug có kiểm soát; không để debug output phá UART protocol
    đang dùng cho GUI.

------------------------------------------------------------------------

## 12. Kế hoạch triển khai theo từng giai đoạn

Claude Code không được triển khai tất cả cùng lúc rồi mới build. Làm
tuần tự, mỗi giai đoạn phải build/verify trước khi chuyển tiếp.

### Phase 0 --- Khảo sát repository và môi trường

-   Liệt kê project S32DS, RTD version, toolchain, build configuration.
-   Tìm UM12406, `.mex`, generated config, linker/startup files và các
    example liên quan.
-   Xác minh API ADC/CAN/LPUART của đúng RTD version.
-   Xác minh pin mapping và CAN transceiver control.
-   Tạo `HARDWARE_CONFIG.md` và `BUILD_AND_FLASH.md`.
-   Báo cáo các thông tin còn thiếu trước khi code.

**Exit criteria:** Có báo cáo cấu hình phần cứng/phần mềm, không còn pin
hoặc API quan trọng bị đoán.

### Phase 1 --- Shared project skeleton và build role

-   Tạo cấu trúc module.
-   Tạo macro role và compile-time validation.
-   Tạo Makefile.
-   Build được cả hai role (có thể ban đầu chỉ là skeleton).
-   Đảm bảo cùng một source tree.

**Exit criteria:** Hai lệnh build role tạo được hai output độc lập;
không có project firmware thứ hai.

### Phase 2 --- ADC trên ECU 1

-   Cấu hình ADC driver.
-   Đọc potentiometer PTA9.
-   Kiểm tra raw ADC thay đổi khi xoay biến trở.
-   Quy đổi và log giá trị tốc độ tạm thời bằng phương tiện debug không
    làm ảnh hưởng protocol.

**Exit criteria:** Giá trị ADC và speed mapping hợp lý, ổn định.

### Phase 3 --- CAN communication

-   Cấu hình CAN0 + TJA1043 trên cả hai board.
-   ECU 1 gửi speed frame.
-   ECU 2 nhận, validate và decode.
-   Kiểm tra CAN bitrate, CAN ID, DLC, counter.
-   Kiểm tra bus wiring và termination.

**Exit criteria:** ECU 2 nhận đúng tốc độ khi thay đổi potentiometer ECU
1.

### Phase 4 --- UART gateway

-   Cấu hình LPUART6 trên ECU 2 theo đúng pin mapping.
-   Xác minh virtual COM trên laptop.
-   Gửi UART message theo protocol.
-   Kiểm tra bằng serial terminal trước khi làm GUI.

**Exit criteria:** Laptop nhận được line message ổn định, đúng format.

### Phase 5 --- Python GUI

-   Tạo Python project và requirements.
-   Implement parser/model/serial worker.
-   Tạo gauge và overspeed warning.
-   Thêm connection status, timeout, reconnect và error state.

**Exit criteria:** Gauge cập nhật theo potentiometer; cảnh báo hoạt động
đúng ngưỡng.

### Phase 6 --- Integration và kiểm thử

-   Test end-to-end hai ECU + laptop.
-   Test các trường hợp biên và lỗi tại mục 13.
-   Viết README hướng dẫn kết nối, build, flash và chạy GUI.
-   Ghi nhận known issues.

**Exit criteria:** Các test bắt buộc đạt; hướng dẫn đủ để người khác tái
hiện.

------------------------------------------------------------------------

## 13. Test cases bắt buộc

  -----------------------------------------------------------------------
  ID                      Tình huống              Kết quả mong đợi
  ----------------------- ----------------------- -----------------------
  TC01                    Potentiometer ở mức     GUI gần 0 km/h
                          thấp nhất               

  TC02                    Xoay potentiometer tăng Speed tăng tương ứng,
                          dần                     không nhảy bất thường

  TC03                    Potentiometer ở mức cao GUI gần 200 km/h
                          nhất                    

  TC04                    Speed = 149.9 km/h      Không cảnh báo

  TC05                    Speed = 150.0 km/h      Không cảnh báo

  TC06                    Speed \> 150 km/h       Hiển thị OVERSPEED

  TC07                    Speed giảm về 150 km/h  Xóa cảnh báo
                          hoặc thấp hơn           

  TC08                    Rút CAN bus             ECU 2/GUI báo stale
                                                  hoặc no data

  TC09                    Rút USB/UART            GUI báo disconnected

  TC10                    UART nhận line sai      Bỏ qua line lỗi, GUI
                          format                  không crash

  TC11                    CAN frame sai ID hoặc   ECU 2 bỏ qua
                          DLC                     

  TC12                    Counter wrap-around     Không coi wrap hợp lệ
                                                  là lỗi nghiêm trọng

  TC13                    Chạy hai build role     Mỗi image kích hoạt
                                                  đúng peripheral theo
                                                  role

  TC14                    Mở GUI khi chưa có      GUI vẫn chạy, báo
                          board                   disconnected
  -----------------------------------------------------------------------

------------------------------------------------------------------------

## 14. Tài liệu phải duy trì

Claude Code phải tạo/cập nhật:

### `HARDWARE_CONFIG.md`

-   Board revision.
-   Pin mapping đã xác minh.
-   CAN connector và dây nối giữa hai board.
-   UART/USB virtual COM path.
-   CAN termination và bitrate.
-   Jumper/strap cần thiết.
-   Nguồn tài liệu, số trang/mục UM12406.

### `BUILD_AND_FLASH.md`

-   S32DS version.
-   RTD version.
-   Toolchain.
-   Build command cho `SPEED_TX`.
-   Build command cho `CAN_GW`.
-   Vị trí output image.
-   Cách flash từng board.
-   Cách clean build.
-   Các lỗi build thường gặp.

### `README.md`

-   Mục tiêu project.
-   Sơ đồ hệ thống.
-   Danh sách phần cứng.
-   Cách đấu dây.
-   Cách build/flash hai ECU.
-   Cách cài Python dependencies và chạy GUI.
-   Cách kiểm thử end-to-end.

### `CHANGELOG.md`

Ghi các thay đổi quan trọng, lý do và ảnh hưởng.

------------------------------------------------------------------------

## 15. Quy tắc làm việc dành cho Claude Code

1.  **Đọc repository trước khi sửa.** Không giả định project trống.
2.  **Đọc tài liệu trước khi cấu hình.** Ưu tiên UM12406, RTD release
    docs và example đúng board/RTD version.
3.  **Không bịa API.** Nếu chưa chắc API hoặc cấu hình, tìm trong
    installed RTD headers/examples/generated code.
4.  **Không bịa pin.** Pin mapping phải có nguồn xác minh.
5.  **Không phá cấu hình S32DS.** Giữ lại project metadata, linker,
    startup và generated code nếu không có lý do rõ ràng.
6.  **Một source tree, hai role.** Không fork code hoặc tạo hai firmware
    project độc lập.
7.  **Build thường xuyên.** Sau mỗi phase, build và báo cáo kết quả thực
    tế.
8.  **Không báo build thành công nếu chưa chạy build.** Phân biệt rõ
    `not run`, `passed`, `failed`.
9.  **Giải thích bằng tiếng Việt.** Khi thay đổi kiến trúc hoặc driver,
    giải thích mục đích, luồng dữ liệu và cách debug.
10. **Thay đổi nhỏ, có thể review.** Không refactor hàng loạt ngoài phạm
    vi.
11. **Báo blocker sớm.** Nếu thiếu board manual, RTD package, pin
    conflict hoặc build config, báo cụ thể cần gì.
12. **Không tự ý thêm AUTOSAR OS/COM stack đầy đủ.** Chỉ dùng RTD/MCAL
    và kiến trúc phân lớp phù hợp phạm vi bài lab, trừ khi người dùng
    yêu cầu mở rộng.

### Báo cáo sau mỗi phase

Claude Code phải báo cáo:

-   File đã tạo/sửa.
-   Chức năng đã hoàn thành.
-   Cấu hình phần cứng/phần mềm liên quan.
-   Lệnh build/test đã chạy.
-   Kết quả thực tế.
-   Vấn đề còn tồn tại.
-   Bước tiếp theo.

------------------------------------------------------------------------

## 16. Tiêu chí nghiệm thu cuối cùng

Project được xem là hoàn thành khi:

-   [ ] Hai board FRDM-A-S32K344 giao tiếp CAN ổn định.
-   [ ] ECU 1 đọc potentiometer bằng ADC RTD/MCAL.
-   [ ] Tốc độ giả lập thay đổi theo potentiometer.
-   [ ] ECU 1 gửi CAN frame theo protocol đã định nghĩa.
-   [ ] ECU 2 nhận và validate CAN frame.
-   [ ] ECU 2 gửi dữ liệu lên laptop qua LPUART/USB virtual COM.
-   [ ] Python GUI hiển thị gauge rõ ràng và cập nhật liên tục.
-   [ ] Cảnh báo xuất hiện khi tốc độ **lớn hơn 150 km/h**, không xuất
    hiện tại đúng 150 km/h.
-   [ ] GUI phân biệt được 0 km/h hợp lệ và trạng thái mất dữ liệu.
-   [ ] Một codebase duy nhất build được hai firmware role thông qua
    Makefile.
-   [ ] Tài liệu hardware, build/flash và README đầy đủ.
-   [ ] Không có pin mapping/API RTD nào được tự suy đoán.
