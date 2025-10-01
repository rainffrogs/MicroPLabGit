#include <stdio.h>
#include <stdlib.h>
#include "stats.h"

#define SIZE 40

int main() {
    int data[SIZE] = {34, 201, 190, 154, 8, 194, 2, 6, 114, 88, 45, 76, 123, 87, 25, 23, 200, 122, 150, 90, 92,
                      87, 177, 244, 201, 6, 12, 60, 8, 2, 5, 67, 7, 87, 250, 230, 99, 3, 100, 90};

    printf("Sorted array elements:\n");
    print_array(data, SIZE);

    print_statistics(data, SIZE);
    
}

