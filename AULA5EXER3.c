
#include <stdio.h>
#include <math.h>
 
int main() {
    float x, y;
 
    printf("X: ");
    scanf("%f", &x);
 
    printf("Y: ");
    scanf("%f", &y);
 
    printf("Resultado: %.1f\n", pow(x, y));
 
    return 0;
}
