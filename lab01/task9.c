#include <stdio.h>

int main() {
    int x;
    printf("Введите x: ");
    scanf("%d", &x);
    printf("F1: %d\n", x*x + 2*x + 1);
    printf("F2: %d\n", (x+1)*(x+1) - (x-1)*(x-1));
    return 0;
}