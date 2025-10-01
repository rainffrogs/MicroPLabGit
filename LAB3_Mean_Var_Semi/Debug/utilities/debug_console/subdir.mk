################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../utilities/debug_console/fsl_debug_console.c 

C_DEPS += \
./utilities/debug_console/fsl_debug_console.d 

OBJS += \
./utilities/debug_console/fsl_debug_console.o 


# Each subdirectory must supply rules for building sources it contributes
utilities/debug_console/%.o: ../utilities/debug_console/%.c utilities/debug_console/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: MCU C Compiler'
	arm-none-eabi-gcc -D__REDLIB__ -DCPU_LPC55S69JBD100 -DCPU_LPC55S69JBD100_cm33 -DCPU_LPC55S69JBD100_cm33_core0 -DSERIAL_PORT_TYPE_UART=1 -DSDK_DEBUGCONSOLE=0 -DPRINTF_FLOAT_ENABLE=1 -DCR_PRINTF_CHAR -D__MCUXPRESSO -D__USE_CMSIS -DDEBUG -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\board" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\source" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\utilities\debug_console" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\utilities\debug_console\config" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\drivers" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\component\uart" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\component\serial_manager" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\utilities\str" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\device" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\device\periph" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\CMSIS" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\CMSIS\m-profile" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\component\lists" -I"C:\Users\rainf\Desktop\code\C\MicroPLab\LAB3_Mean_Var_Semi\utilities" -O0 -fno-common -g3 -gdwarf-4 -Wall -c -ffunction-sections -fdata-sections -fno-builtin -fmerge-constants -fmacro-prefix-map="$(<D)/"= -mcpu=cortex-m33 -mfpu=fpv5-sp-d16 -mfloat-abi=hard -mthumb -D__REDLIB__ -fstack-usage -specs=redlib.specs -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@:%.o=%.o)" -MT"$(@:%.o=%.d)" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


clean: clean-utilities-2f-debug_console

clean-utilities-2f-debug_console:
	-$(RM) ./utilities/debug_console/fsl_debug_console.d ./utilities/debug_console/fsl_debug_console.o

.PHONY: clean-utilities-2f-debug_console

