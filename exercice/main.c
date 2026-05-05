#include <stdio.h>
#include <stdlib.h>
int main(){
   /* interet_banque();*/
   /* ferme_elevage();*/
   /*les_entiers_nat();
   nbr_chiffre();*/
   pgcd_ppcm();
   return 0;
}
void pgcd_ppcm(){
    int a, b;
    printf("a= ");
    scanf("%d",&a);
    printf("b=");
    scanf("%d",&b);
    max_min(&a,&b);
    printf(" PGCD (%d,%d)=%d ",a,b,pgcd(a,b));
   /* printf(" \n PPCM (%d,%d)=%d ",a,b,ppcm(a,b));*/
}
int pgcd(int a,int b){
     /*return demarche1(a,b);*/
    return demarche3(a,b);
}
int demarche1(int a,int b){
    while(a!=b){
        if(a>b){
            a=a-b;
        }
        else{
            b=b-a;
        }
    }
    return a;
}
void max_min(int *a,int *b){
    int c;
    if (*a < *b){
         c=*a;
        *a=*b;
        *b=c;
    }
}
int demarche2(int a,int b){

    int reste;
    while (b!=0){
      reste=a%b;
      a=b;
      b=reste;
   }
   return a;
}
int demarche2_rec(int a,int b){
    if (b!=0)
        return demarche2_rec(b,a%b);
    else
        return a;

}
int demarche3(int a,int b){
    int i;
    for (i=1; (i<=a) && (i<=b) ;++i){
        if ((a%i==0) && (b%i==0)){
        }
         return i;
    }
}







int ppcm(int a,int b){
    int produit;
    produit=a*b;
    if(produit<0){
        produit= -1*(produit);
    }
    return (produit/(pgcd(a,b)));

}
/* ********************************************************************************************* */





void nbr_chiffre(){
    char n[100];
    int nbr_chiffre=0,i=0;
    printf("entrez un nombre");
    scanf("%s",n);
    while ((n[i])!='\0')
        {
            nbr_chiffre+=1;
            i++;
       }
    printf("le nombre de chiffre dans %s est %d",n,nbr_chiffre);
}
/* **************************************************************************************** */
void les_entiers_nat(){
    int N;
    int n;
    do{printf("entrez un nombre entier naturel non nul:");
    scanf("%d",&N);}
    while (N<=0);
    printf("traitement des entiers naturels 1 jusqu'a %d",N);
    for (n=1 ;n<=N ; n++){
        if(compteur_diviseur(n)==2){
            printf("\n %d est un nombre premier ,",n);
        }
        else{
            printf("\n %d n'est pas un nbr premier ,ses diviseurs sont" ,n);
            liste_diviseur(n);
        }
    }
}
int compteur_diviseur(int n){
    int i;
    int nbr_diviseur=0;
    for (i=1 ;i<=n ;i++ ){
          if((n%i)==0){
             nbr_diviseur+=1;
          }
      }
    return nbr_diviseur;
}
void liste_diviseur(int n){
    int i;
    for (i=1;i<=n;i++){
        if ((n%i)==0){
            printf("%d ",i);
        }
    }
}

/* ********************************************************************************************* */

/*void interet_banque()
{   int annee=1;
    float interet=0;
    while (interet<1000){
        int somme;
        int taona;
        printf("entrer la somme: ");
        scanf("%d",&somme);
        interet=interet+((somme*3.5)/100);
        taona=annee++;
        /* si on a mis taona=++annee => taona est deja +1 ,et a la meme valeur que "annee"
        printf("%d\n",taona);/*la valeur de "taona" n'est pas encore incremente
        printf("%d\n",annee);/* la valeur de "annee" est deja incremente de 1
    }
    annee--;
    printf("votre interet est de %f ,vous pouvez maintenant beneficier d'un pret\n",interet);
    printf("le nombre d'annees ou vous avez attendu est %d",annee);
}*/
/*void ferme_elevage(){
    int M;
    int D=0;
    int p=0;
    int mouton,dindon,tete,patte;
    printf("nbr de tete");
    scanf("%d",&tete);
    M=tete;
    printf("nbre de patte");
    scanf("%d",&patte);
    int solution=1;
    while(solution){
        if (p!=patte && (M>=0 && D<=36)){
        p=M*4 + D*2;
        mouton=M--;
        dindon=D++;
        printf("%d \t %d\n",mouton,dindon);
    }
    else {
        solution=0;
        printf("impossible de trouver une solution");
    }

    }
}*/
