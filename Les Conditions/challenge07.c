#include <stdio.h>

int main(){
    char alph;

    printf("entrer un alphbet :");
    scanf("%c", &alph);

    if (alph >= 65 && alph <= 90)
    {
        printf("est maj");
    }
    else if (alph >= 97 && alph <= 122)
    {
        printf("est min");
    }
    else
    printf("ce n'est pas un alpha");

    return 0;
}