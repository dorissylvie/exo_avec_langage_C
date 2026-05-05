#include <stdio.h>
#include <stdlib.h>

/*int main()
{
    int a,b,trouve;
    int res=0;
    int i=0;
    int reste=0,quotient=0;
    printf("entrer a=");
    scanf("%d",&a);
    printf("\n entrer b=");
    scanf("%d",&b);
    max_min(&a,&b);
    trouve=0;
    while(trouve==0){
        if (res<a){
           quotient=++i;
           res=b*i;
           trouve=0;
        }
        else{
            if(res>a){
                quotient=i-1;
                res=b*(quotient);
                reste=a-res;
            }
            trouve=1;
        }
    }
    printf("quotient=%d \n reste=%d",quotient,reste);
}
void max_min (int *a,int *b)/* posons a le max
{   int c;
    if (*a<=*b){
          c=*a;
         *a=*b;
         *b=c;
    }
}
*/
/* 2eme methode*/
int main()
{
    int a,b;
    int quotient=0;
    printf("entrer a=");
    scanf("%d",&a);
    printf("\n entrer b=");
    scanf("%d",&b);
    max_min(&a,&b);
    while(a>=b){
        quotient++;
        a=a-b;
    }
    printf("quotient=%d \n reste=%d",quotient,a);
}
void max_min (int *a,int *b)/* posons a le max*/
{   int c;
    if (*a<=*b){
          c=*a;
         *a=*b;
         *b=c;
    }
}

