#include <stdio.h>

int main(){
    char a;

    printf("entrer un caractere :");
    scanf("%c", &a);

    if (a >= 65 && a <= 90)
    {
        printf("c'est un alphabet");
    }
    else if (a >= 97 && a <= 120)
    {
       printf("c'est un alphabet");
    }
    else
    printf("ce n'est pas un alphabet");

    return 0;
}