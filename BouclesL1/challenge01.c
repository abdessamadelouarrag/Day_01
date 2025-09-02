#include<stdio.h>

int main(){
    int nbr;

    printf("entrer un nombre pour mult :");
    scanf("%d",&nbr);

    for (int i = 0; i <= 10; i++)
    {
        int res = nbr * i;
        printf("%d * %d = %d\n", nbr,i,res);
    }
    return 0;
}