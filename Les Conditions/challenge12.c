#include <stdio.h>

int main(){
    int hh,mm,ss;
    int HH,MM,SS;

    printf("entrer un temp (HH:MM:SS) :");
    scanf("%d:%d:%d", &hh,&mm,&ss);

    printf("entrer le deuxieme temp (HH:MM:SS) :");
    scanf("%d:%d:%d", &HH,&MM,&SS);

    if((hh > HH) || (hh == HH && mm > MM) || (hh == HH && mm == MM && ss > SS))
    {
        printf("Le deuxieme instant vient avant le premier");
    }
    else if ((hh < HH) || (hh == HH && mm < MM) || (hh == HH && mm == MM && ss < SS))
    {
        printf("Le premier instant vient avant le deuxieme");
    }
    else
    printf("Il s'agit du meme instant");

    return 0;
}