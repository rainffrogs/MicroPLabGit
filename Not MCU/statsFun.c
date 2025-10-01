#include <stdio.h>
#include <stdlib.h>

void print_statistics(int *arr, int size);
void print_array(int *arr, int size);
int find_maximum(int *arr, int size);
int find_minimum(int *arr, int size);
float find_mean(int *arr, int size);
float find_median(int *arr, int size);
void sort_array(int *arr, int size);

void print_statistics(int *arr, int size) {
    printf("\nMaximum: %d\n", find_maximum(arr, size));
    printf("Minimum: %d\n", find_minimum(arr, size));
    printf("Mean: %.2f\n", find_mean(arr, size));
    printf("Median: %.2f\n", find_median(arr, size));
}

void print_array(int *arr, int size) {
    sort_array(arr, size);
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
        if((i + 1) % 10 == 0) printf("\n");
    }
}

int find_maximum(int *arr, int size) {
    int max = arr[0];
    for(int i = 1; i < size; i++) {
        if(arr[i] > max) max = arr[i];
    }
    return max;
}

int find_minimum(int *arr, int size) {
    int min = arr[0];
    for(int i = 1; i < size; i++) {
        if(arr[i] < min) min = arr[i];
    }
    return min;
}

float find_mean(int *arr, int size) {
    int sum = 0;
    for(int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return (float)sum / size;
}

void sort_array(int *arr, int size) {
    for(int i = 0; i < size-1; i++) {
        for(int j = 0; j < size-i-1; j++) {
            if(arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

float find_median(int *arr, int size) {
    int temp[size];
    for(int i = 0; i < size; i++) temp[i] = arr[i];
    sort_array(temp, size);
    if(size % 2 == 0)
        return (temp[size/2 - 1] + temp[size/2]) / 2.0;
    else
        return (temp[size/2]);
}
