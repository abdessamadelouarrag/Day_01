#include<stdio.h>

int main(){
    int n;
    int r = 0;

    printf("entrer un numbre:");
    scanf("%d",&n);
    
    for(int i = 1; i <= n; i++ ){
        r += i;
    }
    printf("%d", r);
    
    return 0;
}