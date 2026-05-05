#include <stdio.h>
#include <stdlib.h>

int main()
{
    IsTriangular();
    return 0;
}
void IsTriangular(){
    int nb,n=1,total_cons=0,inferiorite=1;
    printf("entrer le nombre a tester:");
    scanf("%d",&nb);
    while(inferiorite==1){
        if(total_cons<nb){
            total_cons+=n;
            n++;
            inferiorite=1;
        }
        else inferiorite=0;
    }
    if (total_cons==nb)printf("vrai");
    else printf("faux");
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
void billet_argent(){
    int montant;
    printf("entrer le montant a rendre :");
    scanf("%d",&montant);
    while(montant!=0){
        if(montant>=20000){
            printf("20000ariary\n");
            montant-=20000;
        }
        else if(montant>=10000){
            printf("10000ariary\n");
            montant-=10000;
        }
        else if(montant>=5000){
            printf("5000ariary\n");
            montant-=5000;
        }
        else if(montant>=2000){
            printf("2000ariary\n");
            montant-=2000;
        }
        else if(montant>=1000){
            printf("10000ariary\n");
            montant-=1000;
        }
        else if(montant>=500){
            printf("500ariary\n");
            montant-=500;
        }
        else if(montant>=200){
            printf("200ariary\n");
            montant-=200;
        }
        else if(montant>=100){
            printf("100ariary\n");
            montant-=100;
        }
    }
}

void nb_termes(int val){
    int s=0,t=0;
    while(s<val){
        s+=t+1;
        t++;
        /* s+= ++t */
    }
    if(s>val){
        printf("%d",t-1);
    }
    else if (s==val){
        printf("%d",t);
    }
}
