#include <stdio.h>
#include <stdlib.h>

/*int main()
{   temps_en_heure();
    /*affectation();
    int *p;
    p=NULL;
    printf("%d",p);
    int taille;
    printf("entrez la taille du tableau:");
    scanf("%d",&taille);
    int tab[taille];
    entrez_valeur(tab,taille);
    affiche_valeur(tab,taille);
    somme(tab,taille);
    produit(tab,taille);
    maximum(tab,taille);
    minimum(tab,taille);
    occure(tab,taille);
    tri(tab,taille);
    affiche_valeur(tab,taille);
    pointeur();*/
    /*increment();
    return 0;
}
void entrez_valeur(int tableau[],int t){
   int i;
   for (i=0 ;i<t;i++)
   {
       printf("tableau[%d]",i);
       scanf("%d",&tableau[i]);
   }
}
void affiche_valeur(int tableau[],int t){
    int i;
    for (i=0;i<t;i++){
            printf("valeur=%d\n",tableau[i]);
    }
    printf("******************");
}
void somme(int *tableau,int t){
    int s=0;
    int i;
    for (i=0;i<t;i++){
        s+=*(tableau+i);
    }
    printf("somme=%d",s);
}
void produit(int *tableau,int t){
    int p=1,i;
    for (i=0;i<t;i++){
        p*=*(tableau+i);
    }
    printf("produit=%d",p);

}
void maximum(int *tableau,int t){
    int max=0;
    int i=0;
    for (i=0;i<t;i++){
        if (max<tableau[i]){
            max=tableau[i];
        }
    }
    printf("maximum=%d",max);
}
void minimum(int *tableau,int t){

    int min=tableau[0];
    int i;
    for (i=1;i<t;i++){
        if (min>tableau[i]){
            min=tableau[i];
        }
    }
    printf("minimum=%d",min);
}
void occure(int tableau[],int t){
    int occure=2,i,nb_occure=0;
    for(i=0;i<t;i++){
        if(tableau[i]==occure){
            nb_occure++;
        }
    }
  printf("nb_occure=%d",nb_occure);
  }
void tri(int tableau[],int t){
    int i,j,tmp;
    for (i=0;i<t;i++){
        for(j=0;j<t;j++){
            if(tableau[j]>tableau[j+1]){
                tmp=tableau[j];
                tableau[j]=tableau[j+1];
                tableau[j+1]=tmp;
            }
        }
    }

    for (i=0;i<t;i++){
            printf("valeur=%d\n",tableau[i]);
    }
}
void pointeur(){
 float a, *p;
        p=&a;
        printf("Entrez une valeur : \n");
        scanf("%f ",p); /*supposons qu’on saisit la valeur 1.5
        printf("Adresse de a= %x, contenu de a= %f\n" , p,*p);
        *p+=0.5;
        printf ("a= %f\n" , a); /*affiche a=2.0
}

void increment(){
    int i=7;
    int p;
    p= ++i;
    printf("p=%d\n",p);
    printf("i=%d",i);
}
void affectation(){
     int A = 1, B = 2, C = 3, *P1, *P2;
        P1=&A;printf("a=%d\n b=%d\n c=%d \n p1=%d\n p2=%d \n --------\n",A,B,C,*P1,*P2);
        P2=&C;printf("a=%d\n b=%d\n c=%d\n \n p1=%d\n p2=%d \n --------\n",A,B,C,*P1,*P2);
        *P1=(*P2)++;printf("a=%d\n b=%d\n c=%d \n p1=%d\n p2=%d \n --------\n",A,B,C,*P1,*P2);
        P1=P2;printf("a=%d\n b=%d\n c=%d \n p1=%d\n p2=%d \n --------\n",A,B,C,*P1,*P2);
        P2=&B;printf("a=%d\n b=%d\n c=%d \n p1=%d\n p2=%d \n --------\n",A,B,C,*P1,*P2);
        *P1-=*P2;printf("a=%d\n b=%d\n c=%d\n p1=%d\n p2=%d \n --------\n",A,B,C,*P1,*P2);
        ++*P2;printf("a=%d\n b=%d\n c=%d,p1=%d\n p2=%d \n --------\n",A,B,C,*P1,*P2);
        *P1*=*P2;printf("a=%d\n b=%d\n c=%d \n p1=%d\n p2=%d\n --------\n",A,B,C,*P1,*P2);
        A=++*P2**P1;printf("a=%d\n b=%d\n c=%d \n p1=%d\n p2=%d \n --------\n",A,B,C,*P1,*P2);
        P1=&A;printf("a=%d\n b=%d\n c=%d \n p1=%d \n p2=%d \n --------\n",A,B,C,*P1,*P2);
        *P2=*P1/=*P2;printf("a=%d\n b=%d\n c=%d \n p1=%d\n p2=%d \n --------\n",A,B,C,*P1,*P2);
}
void temps_en_heure(){
  int temps=0,heure=0,min=0;
    printf("entrez le temps en minutes :");
    scanf("%d",&temps);
    decoupes_min(&heure,&min,temps);
    printf("%d heure et %d minute",heure ,min);
}

void decoupes_min(int *h ,int *m ,int t){
    *h=t/60;
    *m=t%60;
}*/
int main(void)
{

}



