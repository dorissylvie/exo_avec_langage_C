#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <time.h>

int main()
{

   return 0;
}
void equation(){
    int a,b,c,D;
   float d,x1,x2,x;
   printf("entrer a:");
   scanf("%d",&a);
   printf("entrer b:");
   scanf("%d",&b);
   printf("entrer c:");
   scanf("%d",&c);
   printf("votre equation est:\n ");
   printf("%dx^2 + %dx + %d = 0\n",a,b,c);
   D=(b*b)-(4*a*c);
   printf("delta est egal a:\n D=%d\n",D);
   if(D<0){
    printf("alors il n'y a pas de solution possible");
   }
   else if(D>0){
    d=sqrt(D);
    x1=(float)(-b+d)/2*a;
    x2=(float)(-b-d)/2*a;
    printf("vous avez deux solutions:\n");
    printf("x1=%f et x2=%f",x1,x2);
   }
   else{
    x=(-b)/2*a;
    printf("vous n'avez qu'une seule solution:\n");
    printf("x=%.2f",x);
   }
}
void jeu1(){
    int nb1,nb2;
    const int MAX = 100, MIN = 1;
    srand(time(NULL));
    nb1 = (rand() % (MAX - MIN + 1)) + MIN;
    printf("==Plus ou moins==\n");
    printf("Trouvez le nombre mystere\n");
    do{
      scanf("%d",&nb2);
      if(nb2<nb1){
        printf("c'est plus,essayez encore\n");
      }
      else if(nb2>nb1){
        printf("c'est moins,essayez encore\n");
      }
    }
    while(nb2!=nb1);
    printf("Vous avez trouver le nombre mystere!");

}
