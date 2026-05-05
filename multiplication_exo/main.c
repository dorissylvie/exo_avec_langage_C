#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b;
    int resultat=0;
    printf("entrer a:\n");
    scanf("%d",&a);
    printf("entrer b:\n");
    scanf("%d",&b);
    while (b!=0){
        if((b%2)== 1){
           resultat=resultat+a;
           b=b-1;
           printf("=%d*%d+%d\n",a,b,resultat);
        }
        else if((b%2)==0){
           a=2*a;
           b=b/2;
           printf("=%d*%d+%d\n",a,b,resultat);
        }
    }
    printf("\nresultat=%d",resultat);
    return 0;
}
