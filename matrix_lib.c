#include <stdio.h>
#include <stdlib.h>
#include "matrix_lib.h"
void fill_matrix(int m[5][6]) {
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 6; ++j) {
            m[i][j] = rand() % 101 - 50;
        }
    }
}
void process_matrix(int m[5][6]) {
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 6; ++j) {
            if (m[i][j] % 2 == 0) {
                m[i][j] = m[i][j] * m[i][j];
            }
        }
    }
}
void print_matrix(int m[5][6]) {
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 6; ++j) {
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }
}