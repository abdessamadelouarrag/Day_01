#include <stdio.h>

int main(){

    float temperature;
    float kelvin;

    printf("entrer la temperature en celsius :");
    scanf("%f", &temperature);

    kelvin = temperature + 273.15;

    printf("-------------------------\n");
    printf("la temperature en kelvin : %.2f", kelvin);

}