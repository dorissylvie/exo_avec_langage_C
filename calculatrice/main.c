#include <stdio.h>
#include <stdlib.h>

int main()
{   float a,b,res;
    char operateur;
    scanf("%f",&a);
    scanf("%c",&operateur);
    scanf("%f",&b);
    switch (operateur){
    case '+':
        res=a+b;
        printf("%f+%f=%f",a,b,res);
        break;
    case '-':
        res=a-b;
        printf("%f-%f=%f",a,b,res);
        break;
    case '*':
        res=a*b;
        printf("%f*%f=%f",a,b,res);
        break;
    case '/':
        if(b==0){
            printf("math error");
        }
        else{
            res=(a/b);
            printf("%f/%f=%f",a,b,res);
        }
        break;
    default:printf("erreur");

      }
      return 0;
}

