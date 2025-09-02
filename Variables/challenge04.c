#include <stdio.h>

int main(){

    float kmh;
    float ms;

    printf("entrer la vitesse en kilometres :");
    scanf("%f", &kmh);

    ms = kmh * 0.27778;

    printf("la vitesse en metres par seconde : %.2f", ms);
}