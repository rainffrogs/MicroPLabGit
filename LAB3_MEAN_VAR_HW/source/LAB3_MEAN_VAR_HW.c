/*
 * Copyright 2016-2025 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

/**
 * @file    LAB3_MEAN_VAR_HW.c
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

void print_statistics(int *arr, int size);
float find_mean(int *arr, int size);
float find_variance(int *arr, int size);
void sort_array(int *arr, int size);

#define SIZE 40

int main(void) {

    /* Init board hardware. */
    BOARD_InitBootPins();
    BOARD_InitBootClocks();
    BOARD_InitBootPeripherals();
#ifndef BOARD_INIT_DEBUG_CONSOLE_PERIPHERAL
    /* Init FSL debug console. */
    BOARD_InitDebugConsole();
#endif

    int data[SIZE] = {3.14, 27.5, 8.82, 101.4, 98.6, 0.707, 12.34, 56.9, 42.0, 77.15};

    print_statistics(data, SIZE);


    PRINTF("New Hello World\r\n");

    /* Force the counter to be placed into memory. */
    volatile static int i = 0 ;
    /* Enter an infinite loop, just incrementing a counter. */
    while(1) {
        i++ ;
        /* 'Dummy' NOP to allow source level single stepping of
            tight while() loop */
        __asm volatile ("nop");
    }
    return 0 ;
}


float find_mean(int *arr, int size) {
    int sum = 0;
    for(int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return (float)sum / size;
}

float find_variance(int *arr, int size) {
    float mean = find_mean(arr, size);
    float sum_sq_diff = 0.0;
    for(int i = 0; i < size; i++) {
        float diff = arr[i] - mean;
        sum_sq_diff += diff * diff;
    }
    return sum_sq_diff / size;
}

void print_statistics(int *arr, int size) {

    PRINTF("Mean: %.2f\n", find_mean(arr, size));
    PRINTF("Var: %d\n", find_variance(arr, size));
}
