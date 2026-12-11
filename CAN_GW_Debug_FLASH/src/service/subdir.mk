################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/service/SpeedSignalService.c 

OBJS += \
./src/service/SpeedSignalService.o 

C_DEPS += \
./src/service/SpeedSignalService.d 


# Each subdirectory must supply rules for building sources it contributes
src/service/%.o: ../src/service/%.c
	@echo 'Building file: $<'
	@echo 'Invoking: Standard S32DS C Compiler'
	arm-none-eabi-gcc "@src/service/SpeedSignalService.args" -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@)" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


