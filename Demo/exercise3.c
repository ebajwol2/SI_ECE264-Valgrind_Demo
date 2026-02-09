// File: wrong_size.c
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n = 10;
    int *arr = malloc(n);  
    if (arr == NULL) {
        printf("Allocation failed\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        arr[i] = i * 2;
    }

    printf("Last element: %d\n", arr[n - 1]);

    free(arr);
    return 0;
}