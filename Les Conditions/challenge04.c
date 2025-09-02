#include <stdio.h>
#include <math.h>

int main(){
    int a,b,c;
    float delta;
    float x1,x2,x;

    printf("entrer a de ton equation :");
    scanf("%d", &a);
    printf("entrer b de ton equation :");
    scanf("%d", &b);
    printf("entrer c de ton equation :");
    scanf("%d", &c);

    printf("ton equation est : %dx2 + %dx + %d = 0", a,b,c);

    delta = pow(b,2) - (4 * a * c);

    if (delta > 0)
    {
        x1 = (-b - sqrt(delta)) / (2 * a);
        x2 = (-b + sqrt(delta)) / (2 * a);
        printf("\n L equation %dx2 + %dx + %d = 0 a deux solutions distinctes : %.2f et %.2f", a,b,c,x1,x2);
    }
    else if (delta = 0)
    {
        x = -b / (2 * a);
        printf("\n L equation %dx2 + %dx + %d = 0 a une unique solution : %.2f", a,b,c,x);
    }
    else
    printf("\n L equation %dx2 + %dx + %d = 0 n a pas de solution reelle", a,b,c);
    
}