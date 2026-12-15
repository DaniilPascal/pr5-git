#include <stdio.h>
#include <stdlib.h>
#include "array_lib.h"
void fill_array(int *a, int n) {
    for (int i = 0; i < n; ++i) {
        a[i] = rand() % 101 - 50;
    }
}
void process_array(int *a, int n) {
    for (int i = 0; i < n; ++i) {
        if (a[i] % 2 == 0) {
            a[i] = a[i] * a[i];
        }
    }
}
void print_array(const int *a, int n) {
    for (int i = 0; i < n; ++i) {
        printf("%d ", a[i]);
    }
    printf("\n");
}