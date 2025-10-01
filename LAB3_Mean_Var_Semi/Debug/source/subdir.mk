################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../source/LAB3_Mean_Var_Semi.c \
../source/semihost_hardfault.c 

C_DEPS += \
./source/LAB3_Mean_Var_Semi.d \
./source/semihost_hardfault.d 

OBJS += \
./source/LAB3_Mean_Var_Semi.o \
./source/semihost_hardfault.o 


# Each subdirectory must supply rules for building sources it contributes
source/%.o: ../source/%.c source/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: MCU C Compiler'
	arm-none-eabi-gcc -D__REDLIB__ -DCPU_LPC55S69JBD100 -DCPU_LPC55S69JBD100_cm33 -DCPU_LPC55S69JBD100_cm33_core0 -DSERIAL_PORT_TYPE_UART=1 -DSDK_DEBUGCONSOLE=0 -DPRINTF_FLOAT_ENABLE=1 -DCR_PRINTF_CHAR -D__MCUXPRESSO -D__USE_CMSIS -DDEBUG -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\board" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\source" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\utilities\debug_console" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\utilities\debug_console\config" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\drivers" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\component\uart" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\component\serial_manager" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\utilities\str" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\device" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\device\periph" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\CMSIS" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\CMSIS\m-profile" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\component\lists" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\utilities" -O0 -fno-common -g3 -gdwarf-4 -Wall -c -ffunction-sections -fdata-sections -fno-builtin -fmerge-constants -fmacro-prefix-map="$(<D)/"= -mcpu=cortex-m33 -mfpu=fpv5-sp-d16 -mfloat-abi=hard -mthumb -D__REDLIB__ -fstack-usage -specs=redlib.specs -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@:%.o=%.o)" -MT"$(@:%.o=%.d)" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


clean: clean-source

clean-source:
	-$(RM) ./source/LAB3_Mean_Var_Semi.d ./source/LAB3_Mean_Var_Semi.o ./source/semihost_hardfault.d ./source/semihost_hardfault.o

.PHONY: clean-source

