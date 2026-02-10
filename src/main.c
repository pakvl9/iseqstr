#include <stdio.h>
#include "../include/iseqstr.h"

void main() {
    char str1[] = "Hello";
    char str2[] = "Hedlo";
    printf("%d\n", is_eq_str(str1, str2));
}