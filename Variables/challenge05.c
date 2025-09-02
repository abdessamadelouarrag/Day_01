#include <stdio.h>

int main(){

    float temp;

    printf("entere la temperatuer : ");
    scanf("%f", &temp);

    if (temp < 0)
    {
       printf("solide");
    }
    else if (temp >= 0 && temp < 100)
    {
        printf("liquide");
    }
    else
    {
        printf("gaz");
    }
    return 0;
}