/*
 * Copyright 2016-2025 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

/**
 * @file    LAB3_Mean_Var_Semi.c
 * @brief   Application entry point.
 */
#include <stdio.h>
#include "board.h"
#include "peripherals.h"
#include "pin_mux.h"
#include "clock_config.h"
#include "fsl_debug_console.h"
/* TODO: insert other include files here. */

/* TODO: insert other definitions and declarations here. */

/*
 * @brief   Application entry point.
 */
void print_statistics(float *arr, int size);
float find_mean(float *arr, int size);
float find_variance(float *arr, int size);

#define SIZE 10

int main(void) {

    BOARD_InitBootPins();
    BOARD_InitBootClocks();
    BOARD_InitBootPeripherals();
#ifndef BOARD_INIT_DEBUG_CONSOLE_PERIPHERAL
    BOARD_InitDebugConsole();
#endif

    float data[SIZE] = {3.14, 27.5, 8.82, 101.4, 98.6, 0.707, 12.34, 56.9, 42.0, 77.15};

    print_statistics(data, SIZE);

    PRINTF("Hello World\r\n");

    volatile static int i = 0;
    while(1) {
        i++;
        __asm volatile ("nop");
    }
    return 0;
}

float find_mean(float *arr, int size) {
    float sum = 0;
    for(int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum / size;
}

float find_variance(float *arr, int size) {
    float mean = find_mean(arr, size);
    float sum_sq_diff = 0.0;
    for(int i = 0; i < size; i++) {
        float diff = arr[i] - mean;
        sum_sq_diff += diff * diff;
    }
    return sum_sq_diff / size;
}

void print_statistics(float *arr, int size) {
    PRINTF("Mean: %.2f\n", find_mean(arr, size));
    PRINTF("Var: %.2f\n", find_variance(arr, size));
}

