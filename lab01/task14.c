#include <stdio.h>

int main() {
    int a, b, c;
    printf("Адрес a: %p\n", (void*)&a);
    printf("Адрес b: %p\n", (void*)&b);
    printf("Адрес c: %p\n", (void*)&c);
    printf("Разница a-b: %ld\n", (long)(&a) - (long)(&b));
    return 0;
}