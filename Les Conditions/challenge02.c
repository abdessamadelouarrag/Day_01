#include <stdio.h>

int main(){
    char voyelle;

    printf("entrer un charactere : ");
    scanf("%c", &voyelle);

    switch (voyelle)
    {
    case 'a':case 'A':
    case 'e':case 'E':
    case 'i':case 'I':
    case 'o':case 'O':
    case 'u':case 'U':
    case 'y':case 'Y':
        printf("est voyelle");
        break;
    default:
        printf("non voyelle");
        break;
    }
}