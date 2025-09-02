#include <stdio.h>

int main(){
    int nbr;
    int a,b,c,d;

    printf("entrer un nombre entier a quatre chiffres : ");
    scanf("%d", &nbr);

    a = nbr % 10;
    b = (nbr % 100) / 10;
    c = (nbr % 1000) / 100;
    d = nbr / 1000;

    printf("l'inverse de %d est %d%d%d%d", nbr,a,b,c,d);
}