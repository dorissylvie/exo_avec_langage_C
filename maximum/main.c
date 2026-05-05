#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b,c,d;
    printf("a=");
    scanf("%d",&a);
    printf("b=");
    scanf("%d",&b);
    printf("c=");
    scanf("%d",&c);
    printf("d=");
    scanf("%d",&d);
    printf("le maximum de %d ,%d ,%d ,%d est %d",a,b,c,d,max2(max2(c,d),max2(a,b)));
   /* printf("le maximum de %d et %d est %d",a,b,max2(a,b));*/
}
int max2(int a,int b){
    int max=a;
    if(max<b){
         max=b;
    }
    return max;
}
