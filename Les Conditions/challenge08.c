#include <stdio.h>

int main(){
    float note;

    printf("entrer votre note general :");
    scanf("%f", &note);

    if (note < 10)
    {
        printf("recale!!!");
    }
    else if (note >= 10 && note < 12)
    {
        printf("mention passable");
    }
    else if (note >= 12 && note < 14)
    {
        printf("mention assez bien");
    }
    else if (note >= 14 && note < 16)
    {
        printf("mention bien");
    }
    else
    printf("mention tres bien");

    return 0;
}