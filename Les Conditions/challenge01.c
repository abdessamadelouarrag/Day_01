#include <stdio.h>

int main(){
    int nbr, p;

    printf("entrer un nombre :");
    scanf("%d", &nbr);

    if (nbr % 2 == 0)
    {
        printf("pair");
    }
    else
    printf("impair");
    
}