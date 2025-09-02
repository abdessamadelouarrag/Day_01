#include <stdio.h>

int main(){
    float revenu;
    int score;
    int duree;

    printf("Entrer Revenu annuel (en euros) :");
    scanf("%f", &revenu);

    printf("Entrer Score de credit (sur 1000) :");
    scanf("%d", &score);

    printf("Entrer Duree du pret (en annees) :");
    scanf("%d", &duree);

    if ((revenu >= 30000) && (score >= 700) && (duree <= 10))
    {
        printf("Eligible");
    }
    else if ((revenu >= 30000) && (score >= 650) && (duree <= 15))
    {
        printf("Eligible avec conditions");
    }
    else
    printf("Non eligible");

    return 0;
}