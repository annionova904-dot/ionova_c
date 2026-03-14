#include <stdio.h>

int main() {
    int n1, n2;
    printf("Введите два числа: ");
    scanf("%d %d", &n1, &n2);
    printf("Остаток: %d\n", n1 % n2);
    return 0;
}