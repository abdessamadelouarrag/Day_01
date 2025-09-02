#include <stdio.h>

int main(){
    int an;

    printf("entrer combien d'annee :");
    scanf("%d", &an);

    int mois = an * 12;
    int jours = an * 365;
    double minutes = an * 365 * 24 * 60;
    double secondes = an * 365 * 24 * 60 * 60;

    printf("mois : %d \n", mois);
    printf("jours = %d \n", jours);
    printf("minutes = %.2f \n", minutes);
    printf("secondes = %.2f", secondes);
}