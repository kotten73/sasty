#include <stdio.h>

int dereference_NULL_ptr() {
    int *ptr = NULL;
    printf("%d", *ptr); // Dereferencing a NULL pointer
    return 0;
}
