#include <stdio.h>
#include <math.h>

#define pi 3.14159265359

int main(){
    float r;
    float volume;

    printf("entrer le rayon :");
    scanf("%f", &r);

    volume = (1.333) * pi * pow(r, 3);

    printf("le volume d'une sphere : %.2f", volume);
}