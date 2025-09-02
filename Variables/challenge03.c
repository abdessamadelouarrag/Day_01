#include <stdio.h>

int main(){

    float km;
    float yards;

    printf("la distance en kilometres :");
    scanf("%f", &km);

    yards = km * 1093.61;

    printf("-------------------------\n");
    printf("la distance en yards : %.2f", yards);
}