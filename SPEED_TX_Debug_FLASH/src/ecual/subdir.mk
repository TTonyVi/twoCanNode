################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/ecual/CanCommunication.c \
../src/ecual/EcuInit.c \
../src/ecual/Potentiometer.c \
../src/ecual/TimeBase.c 

OBJS += \
./src/ecual/CanCommunication.o \
./src/ecual/EcuInit.o \
./src/ecual/Potentiometer.o \
./src/ecual/TimeBase.o 

C_DEPS += \
./src/ecual/CanCommunication.d \
./src/ecual/EcuInit.d \
./src/ecual/Potentiometer.d \
./src/ecual/TimeBase.d 


# Each subdirectory must supply rules for building sources it contributes
src/ecual/%.o: ../src/ecual/%.c
	@echo 'Building file: $<'
	@echo 'Invoking: Standard S32DS C Compiler'
	arm-none-eabi-gcc "@src/ecual/CanCommunication.args" -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@)" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


