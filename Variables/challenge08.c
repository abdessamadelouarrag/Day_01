#include <stdio.h>
#include <math.h>

int main(){
    int a,b,c;
    float mg;

    printf("entrer a :");
    scanf("%d", &a);

    printf("enrer b :");
    scanf("%d", &b);

    printf("enrer c :");
    scanf("%d", &c);

    mg = pow(a * b * c, (0.333));

    printf("Moyenne geometrique : %.2f", mg);
}