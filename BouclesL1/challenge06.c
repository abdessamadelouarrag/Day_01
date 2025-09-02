#include <stdio.h>

int main(){
    int n;
    int y = 2;

    printf("entrer un numbre : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        printf("%d ", y);
        y+=2;
    }
    
    return 0;
}