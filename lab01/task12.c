#include <stdio.h>

int main() {
    int n;
    printf("Введите трехзначное число: ");
    scanf("%d", &n);
    printf("Сотни: %d\n", n / 100);
    printf("Десятки: %d\n", (n / 10) % 10);
    printf("Единицы: %d\n", n % 10);
    return 0;
}