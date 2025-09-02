#include <stdio.h>

int main(){
    int jourcona;
    int jourconu;
    int statusemp;
    int jourrest;

    printf("Nombre total de jours de conges accordes : ");
    scanf("%d", &jourcona);

    printf("Nombre de jours de conges utilises : ");
    scanf("%d", &jourconu);

    printf("Statut de l employe (0 pour temps partiel, 1 pour temps plein) : ");
    scanf("%d", &statusemp);

    if (statusemp == 0)
    {
        jourrest = (jourcona / 2) - jourconu;
        printf("les jours restans : %d", jourrest);
    }
    else if (statusemp == 1)
    {
        jourrest =  jourcona - jourconu;
        printf("les jours restans  : %d", jourrest);
    }
    else
    printf("alerte !!!");

    return 0;
}