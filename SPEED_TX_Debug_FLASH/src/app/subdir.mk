################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/app/CanGatewayApp.c \
../src/app/SpeedSensorApp.c 

OBJS += \
./src/app/CanGatewayApp.o \
./src/app/SpeedSensorApp.o 

C_DEPS += \
./src/app/CanGatewayApp.d \
./src/app/SpeedSensorApp.d 


# Each subdirectory must supply rules for building sources it contributes
src/app/%.o: ../src/app/%.c
	@echo 'Building file: $<'
	@echo 'Invoking: Standard S32DS C Compiler'
	arm-none-eabi-gcc "@src/app/CanGatewayApp.args" -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@)" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


