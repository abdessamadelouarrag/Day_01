#include <stdio.h>

int main(){
    int a,b;

    printf("entrer un nomber entier : ");
    scanf("%d", &a);
    printf("entrer un autre nomber entier : ");
    scanf("%d", &b);

    if (a == b)
    {
        printf("le triple de la somme de a et b : %d", (a+b)*3);
    }
    else
    printf("la somme de a et b : %d", a+b);
    
}