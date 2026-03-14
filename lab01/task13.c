#include <stdio.h>

int main() {
    int total_sec;
    printf("Секунд с начала суток: ");
    scanf("%d", &total_sec);
    
    int h = total_sec / 3600;
    int m = (total_sec % 3600) / 60;
    int s = total_sec % 60;
    
    printf("%02d:%02d:%02d\n", h, m, s);
    return 0;
}