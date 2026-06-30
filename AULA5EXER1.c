#include <stdio.h>
 
int main() {
    float c, i, t, montante;
 
    printf("Capital: ");
    scanf("%f", &c);
 
    printf("Juros (%%): ");
    scanf("%f", &i);
 
    printf("Tempo: ");
    scanf("%f", &t);
 
    montante = c * (1 + (i / 100) * t);
 
    printf("Montante: %.2f\n", montante);
 
    return 0;
}