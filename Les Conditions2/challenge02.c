#include <stdio.h>

int main(){
    float conducteur;
    float type;
    float accidents;
    float prime = 100;

    printf("Age du conducteur (en annees) : ");
    scanf("%f", &conducteur);

    printf("Type de voiture (1 pour sportive, 2 pour utilitaire, 3 pour familiale) :");
    scanf("%f", &type);

    printf("Nombre d'accidents au cours des 5 dernieres annees :");
    scanf("%f", &accidents);

    if (conducteur < 25)
    {
        prime *= 1.5;
    }
    else if (conducteur >= 25 && conducteur <= 65)
    {
        prime *= 1.0;
    }
    else {
        prime *= 1.2;
    }

    if (type == 1)
    {
        prime *= 2;
    }
    else if (type == 2)
    {
        prime *= 1.2;
    }
    else if (type == 3)
    {
        prime *= 1.1;
    }
    else {
        printf("existe pas !!\n");
    }

    if (accidents <= 1)
    {
        prime *= 1.0;;
    }
    else
    {
        prime *= 1.3;
    }

    printf("La prime d'assurance : %.2f $", prime);

    return 0;
}