#include <stdio.h>
#include <math.h>
 
int main() {
    float c, i, t;
 
    printf("Capital: ");
    scanf("%f", &c);
 
    printf("Taxa de juros (%%): ");
    scanf("%f", &i);
 
    printf("Tempo: ");
    scanf("%f", &t);
 
    for (int mes = 1; mes <= t; mes++)
        printf("Mes %d - Total: %f\n", mes, c * pow(1 + i / 100, mes));
 
    return 0;
}
 
