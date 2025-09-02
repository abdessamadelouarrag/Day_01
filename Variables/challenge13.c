#include <stdio.h>

int main(){
    int r;
    int nbr;
    int p = 1;
    int binr = 0;

    printf("entrer un nombre : ");
    scanf("%d", &nbr);
    printf("le nombre : %d", nbr);

    r = nbr;

    while (nbr > 0)
    {
        binr = binr + (nbr % 2) * p;
        p = p * 10;
        nbr /= 2;
    }
    printf("\n binaire : %d", binr);
    printf("\n hexadecimal : %x", r);
    
}