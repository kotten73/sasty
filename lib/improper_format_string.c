#include <stdio.h>

int improper_format_string() {
    char buf[100];
    scanf("%s", buf);
    printf(buf); // Format string vulnerability
    return 0;
}
