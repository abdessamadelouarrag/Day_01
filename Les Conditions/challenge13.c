#include <stdio.h>

int main(){
    int xa,xb,ya,yb;
    int xm,ym;

    printf("entrer les coordonnees de point A (ex : 2,4 ) :");
    scanf("%d,%d", &xa,&ya);

    printf("entrer les coordonnees de point B (ex : 2,4 ) :");
    scanf("%d,%d", &xb,&yb);

    printf("entrer les coordonnees de point M (ex : 2,4 ) :");
    scanf("%d,%d", &xm,&ym);

    int condition = ((xm - xa) * (yb - ya)) - ((ym - ya) * (xb - xa));

    if (condition == 0)
    {
        if (((xa <= xm && xm <= xb) || (xb <= xm && xm <= xa)) && ((ya <= ym && ym <= yb) || (yb <= ym && ym <= ya)))
        {
          printf("le point M(%d,%d) est est sur le segment AB\n", xm,ym);
        }
        else
        printf("le point M(%d,%d) est aligne mais pas sur le segment AB \n", xm,ym);    
    }
    else
    printf("le point M(%d,%d) n'est pas sur le segment AB \n ", xm,ym);

    return 0;
}