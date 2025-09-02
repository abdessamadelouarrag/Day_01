#include <stdio.h>

int main(){

    char nom[30];
    char prenom[30];
    int age;
    char sexe[16];
    char email[100];

    printf("entrer le nom:");
    scanf("%s", &nom);
    printf("entrer le prenom:");
    scanf("%s", &prenom);
    printf("entrer l'age:");
    scanf("%d", &age);
    printf("entrer le sexe:");
    scanf("%s", &sexe);
    printf("entrer l'email:");
    scanf("%s", &email);

    printf("----------------------\n");
    printf("le nom : %s\n", nom);
    printf("le prenom : %s\n", prenom);
    printf("l'age : %d\n", age);
    printf("le sexe : %s\n", sexe);
    printf("l'email : %s\n", email);
    printf("----------------------");
}
