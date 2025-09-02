#include <stdio.h>

int main(){
    float a,b,c;

    printf("entrer a :");
    scanf("%f", &a);

    printf("entrer b :");
    scanf("%f", &b);

    printf("entrer c :");
    scanf("%f", &c);

    printf("a = %.2f\n", a * 2);
    printf("b = %.2f\n", b * 3);
    printf("c = %.2f\n", c * 5);

    printf("a + b + c = %.2f", (a * 2) + (b * 3) + (c * 5));

    printf("\n Moyenne ponderee de trois nombres : %.2f", ((a * 2) + (b * 3) + (c * 5)) / 10);
}