#include <stdio.h>

int main(){
    float longueur;
    float largeur;
    float surface;

    printf("entrer la longueur :");
    scanf("%f", &longueur);

    printf("entrer la largeur :");
    scanf("%f", &largeur);

    surface = longueur * largeur;

    printf("la surface d un rectangle : %.2f", surface);
}