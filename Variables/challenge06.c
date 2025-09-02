#include <stdio.h>

int main(){
    float a,b;

    printf("entrer a :");
    scanf("%f", &a);

    printf("entrer b :");
    scanf("%f", &b);

    printf("a + b = %.2f\n", a+b);
    printf("a - b = %.2f\n", a-b);
    printf("a * b = %.2f\n", a*b);
    printf("a / b = %.2f", a/b);
}