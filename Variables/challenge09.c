#include <stdio.h>
#include <math.h>

int main(){
    float x1,y1,z1;
    float x2,y2,z2;

    float distance;

    printf("entrer x de prm point :");
    scanf("%f", &x1);
    printf("entrer y de prm point :");
    scanf("%f", &y1);
    printf("entrer z de prm point :");
    scanf("%f", &z1);
    printf("-----------------------\n");
    printf("entrer x de dxm point :");
    scanf("%f", &x2);
    printf("entrer y de prm point :");
    scanf("%f", &y2);
    printf("entrer z de prm point :");
    scanf("%f", &z2);

    distance = sqrt(pow(x2-x1, 2) + pow(y2-y1, 2) + pow(z2-z1, 2));

    printf("-----------------------\n");
    printf("la distance entre deux points donnes dans un espace 3D : %.2f", distance);
}