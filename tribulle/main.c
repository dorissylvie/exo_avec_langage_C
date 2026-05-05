#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("x!=%d",factRecursive(0));


    /*printf("Iterative %d\n",factIterative(4));
     printf("Recursive %d",factRecursive(4));*/
    return 0;
}

int factIterative(int n){
    int factoriele=1;
    while(n>0){
        factoriele*=n;
        n--;
    }
    return factoriele;
}

int factRecursive(int n){
    if(n==0) return 1;
    else{
        return n*factRecursive(n-1);
    }
}

void valeur_tab(int tab[],int taille){
    int i;
    for (i=0;i<taille;i++){
        scanf("%d",&tab[i]);
    }
}
void affiche(int tab[],int taille){
    int i;
    for (i=0;i<taille;i++){
        printf("%d\t",tab[i]);
    }
    printf("\n");
}
void tableauDesordonne(){
    int taille;
    int tableau[100];
    printf("entrez la taille du tableau: ");
    scanf("%d",&taille);
    valeur_tab(tableau,taille);
    affiche(tableau,taille);
    tri_bulle(tableau,taille);
    affiche(tableau,taille);
}
void tri_bulle(){
    int tab[100];
    int taille=6;
    valeur_tab(tab,taille);
    affiche(tab,taille);
    int i,j,tmp;
    for (i=0;i<taille;i++){
        for (j=0;j<taille;j++){
            if (tab[j]>tab[j+1]){
                tmp=tab[j];
                tab[j]=tab[j+1];
                tab[j+1]=tmp;
            }
        }
        printf("i=%d\n",i);
        affiche(tab,taille);
   }
}


