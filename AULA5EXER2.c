#include <stdio.h>
 
int main() {
    float c, i;
 
    printf("Capital: ");
    scanf("%f", &c);
 
    printf("Juros (%%): ");
    scanf("%f", &i);
 
    for (int t = 1; t <= 12; t++)
        printf("Mes %d: %.2f\n", t, c * (1 + (i / 100) * t));
 
    return 0;
}
