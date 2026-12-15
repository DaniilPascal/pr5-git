#include <stdio.h>
#include <stdlib.h>
#include <dlfcn.h>
int main(void) {
    int choice;
    printf("1 - Array A(20)\n2 - Matrix B(5x6)\nChoose: ");
    if (scanf("%d", &choice) != 1) {
        printf("Error\n");
        return 1;
    }
    srand(42);
    if (choice == 1) {
        void *lib = dlopen("./libarray_lib.dylib", RTLD_LAZY);
        if (!lib) {
            printf("dlopen error: %s\n", dlerror());
            return 1;
        }
        void (*fill)(int *, int) = dlsym(lib, "fill_array");
        void (*process)(int *, int) = dlsym(lib, "process_array");
        void (*print)(const int *, int) = dlsym(lib, "print_array");
        int a[20];
        fill(a, 20);
        printf("Original:\n");
        print(a, 20);
        process(a, 20);
        printf("Processed:\n");
        print(a, 20);
        dlclose(lib);
    } else if (choice == 2) {
        void *lib = dlopen("./libmatrix_lib.dylib", RTLD_LAZY);
        if (!lib) {
            printf("dlopen error: %s\n", dlerror());
            return 1;
        }
        void (*fill)(int [5][6]) = dlsym(lib, "fill_matrix");
        void (*process)(int [5][6]) = dlsym(lib, "process_matrix");
        void (*print)(int [5][6]) = dlsym(lib, "print_matrix");
        int b[5][6];
        fill(b);
        printf("Original:\n");
        print(b);
        process(b);
        printf("Processed:\n");
        print(b);
        dlclose(lib);
    } else {
        printf("Invalid choice\n");
    }
    return 0;
}