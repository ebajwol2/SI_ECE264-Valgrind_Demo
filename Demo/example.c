// File: valgrind_demo.c
#include <stdio.h>
#include <stdlib.h>

int *make_array(int n) {
    int *arr = malloc(n * sizeof(int)); 
    if (arr == NULL) {
        printf("Allocation failed\n");
        return NULL;
    }
    for (int i = 0; i <= n; i++) {  
        arr[i] = i * 10;
    }
    return arr;
}

int main(void) {
    int n = 4;
    int *data = make_array(n);
    if (data == NULL) {
        return 1;
    }

    printf("Array contents:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");


    return 0;
}
