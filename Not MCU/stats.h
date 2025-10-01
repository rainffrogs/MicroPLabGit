#ifndef STATS_H
#define STATS_H

#include <stddef.h>
#include "statsFun.c"


/**
 * @brief Prints the statistics (maximum, minimum, mean, median) of an integer array.
 * 
 * @param arr Pointer to the integer array.
 * @param size Number of elements in the array.
 * @return void
 */
void print_statistics(int *arr, int size);

/**
 * @brief Prints the elements of an integer array.
 * 
 * @param arr Pointer to the integer array.
 * @param size Number of elements in the array.
 * @return void
 */
void print_array(int *arr, int size);

/**
 * @brief Finds the maximum value in an integer array.
 * 
 * @param arr Pointer to the integer array.
 * @param size Number of elements in the array.
 * @return The maximum integer value found in the array.
 */
int find_maximum(int *arr, int size);

/**
 * @brief Finds the minimum value in an integer array.
 * 
 * @param arr Pointer to the integer array.
 * @param size Number of elements in the array.
 * @return The minimum integer value found in the array.
 */
int find_minimum(int *arr, int size);

/**
 * @brief Calculates the mean (average) of the elements in an integer array.
 * 
 * @param arr Pointer to the integer array.
 * @param size Number of elements in the array.
 * @return The mean value as a float.
 */
float find_mean(int *arr, int size);

/**
 * @brief Calculates the median value of the elements in an integer array.
 * 
 * @param arr Pointer to the integer array.
 * @param size Number of elements in the array.
 * @return The median value as a float.
 */
float find_median(int *arr, int size);

/**
 * @brief Sorts an integer array in ascending order using bubble sort.
 * 
 * @param arr Pointer to the integer array.
 * @param size Number of elements in the array.
 * @return void
 */
void sort_array(int *arr, int size);


#endif