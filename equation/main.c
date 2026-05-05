#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/*int main()
{   int a,b,c,delta ;
    float racine ,x1,x2 ;
    printf("%dx^2+%dx+%d=0\n",a,b,c);
    delta=(pow(b,2))-(4*a*c);
    racine=sqrt(delta);
    if (delta<0){
        printf("pas de solution");
    }
    else if(delta>0) {
        x1=(float)(-b +racine)/(2* a);
        x2=(-b -racine)/(2*a);
        printf("x1=%f,x2=%f",x1,x2);
    }
    else {
        x1=(float)(-b)/(2*a);
        printf("x=%f",x1);
    }
    return 0;
}*/

int main(){
    printf("%d",0x4);
    return 0;
}
void equ_scnd(){
     int a,b,c;
    saisie(&a,&b,&c);
    calcul(a,b,c);
}
void saisie(int *a,int *b,int *c){
    printf("a:");
    scanf("%d",a);
    printf("\nb:");
    scanf("%d",b);
    printf("\n c:");
    scanf("%d",c);
}
void calcul(int a,int b,int c){
    int delta ;
    float racine ,x1,x2 ;
    printf("%dx^2+%dx+%d=0\n",a,b,c);
    delta=(pow(b,2))-(4*a*c);
    racine=sqrt(delta);
    if (delta<0){
        printf("pas de solution");
    }
    else if(delta>0) {
        x1=(float)(-b +racine)/(2* a);
        x2=(-b -racine)/(2*a);
        printf("x1=%f,x2=%f",x1,x2);
    }
    else {
        x1=(float)(-b)/(2*a);
        printf("x=%f",x1);
    }
}
void prix_photocopie(){
    int prix=0,nb_ph;
    printf("entrer le nombre de photocopie");
    scanf("%d",&nb_ph);
    while(nb_ph != 0){
        if (nb_ph>30){
            prix+=(30*(nb_ph-30));
            nb_ph=30;
        }
        else if (nb_ph>10){
            prix+=(40*(nb_ph-10));
            nb_ph=10;
        }
        else{
             prix+=(50*nb_ph);
             nb_ph=0;
        }
    }
    printf("%d",prix);
}
void prix_photocopie1(){
  int nb=30,p;
  if(nb<=10){
    p=nb*30;
  }
  else if (nb>10 && nb<=30){
    nb-=10;
    p=(10*50)+(nb*40);
  }
  else{
    nb-=30;
    p=(10*50)+(20*40)+(nb*30);
  }
  printf("%d ariary",p);
}





void solution(int year) {
      int x=0,y=0;
        y=year%100;
        year/=100;
        x=year%100;
        year/=10;
        if (y>=1 && y<=100) return ++x;
        else if(y=0) return x;

}
