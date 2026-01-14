#include <stdlib.h>

void func() {
    char *ptr = malloc(10); // Memory allocated and never freed
}

int memory_leak1() {
    func();
    return 0;
}
