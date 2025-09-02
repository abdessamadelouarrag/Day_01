#include <stdio.h>

int main(){
    int nbr;
    int exp;
    int i = 1;
    int r = 1;

    printf("entrer la base :");
    scanf("%d", &nbr);

    printf("entrer l exposant :");
    scanf("%d", &exp);

    while (i <= exp)
    {
         r *= nbr;
        i++;
    }
    printf("result : %d", r);
    
}