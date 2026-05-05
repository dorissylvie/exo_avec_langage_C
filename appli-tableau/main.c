#include <stdio.h>
#include <stdlib.h>

/*int main()
{   int taille;
    printf("entrer le nombres des matieres");
    scanf("%d",&taille);
    int tableau[taille];
    initialisation(tableau,taille);
    affichage(tableau,taille);
    moyenneTableau(tableau,taille);
    printf("la totale est %f",moyenneTableau(tableau,taille));
   return 0;
}*/
void initialisation(float tab[],int taille){
    int i;
    for (i=0;i<taille;i++){
        scanf("%f",tab+i);
    }

}
void affichage (float tab[],int taille){
    int i;
    for (i=0;i<taille;i++){
        printf("%f\n",tab[i]);
    }

}
/*int moyenneTableau(float tab[],int taille){
    int i;
    float somme=0;
    float moyenne;
    for(i=0;i<taille;i++){
        somme+=tab[i];
    }
    moyenne= somme/taille;
    printf("%f",moyenne);
    return moyenne;*
}*/
/* *************************************** */

/*int main(){
    int tailleTableau;
    printf("entrez la taille des tableau");
    scanf("%d",&tailleTableau);
    float tableauOriginal[tailleTableau];
    float tableauCopie[tailleTableau];
    initialisation(tableauOriginal,tailleTableau);
    printf("tableau original\n");
    affichage(tableauOriginal,tailleTableau);
    copie(tableauOriginal,tableauCopie,tailleTableau);
    printf("tableau copie\n");
    affichage(tableauCopie,tailleTableau);
    return 0;
}
void copie(float tableauOriginal[],float tableauCopie[],int tailleTableau){
    int i;
    for(i=0;i<tailleTableau;i++){
    tableauCopie[i]=tableauOriginal[i];
    }

}
void initialisation(float tab[],int taille){
    int i;
    for (i=0;i<taille;i++){
        scanf("%f",tab+i);
    }

}
void affichage (float tab[],int taille){
    int i;
    for (i=0;i<taille;i++){
        printf("%f\n",tab[i]);
    }
}*/
/* *************************************** */


/* maximum et minimum d un tableau*/


int main(){
    char ville[100];
    gets(ville);
    puts(ville);
    /*int t;
    float tab[100];
    printf("taille du tableau: ");
    scanf("%d",&t);
    initialisation(tab,t);
    affichage(tab,t);
    formalisme_tableau(tab,t);*/

}
/*void formalisme_tableau(float tab,int t){
   printf("max=%f,min=%f",maximum(tab,t),minimum(tab,t));
}
/*float maximum(float tab[],int t){
    int i ;
    float max;
    max=tab[0];
    for (i=0; i<t ; i++){
        if (max < tab[i+1]){
            max=tab[i++];
        }
    }
    return max;
}
float minimum(float tab[],int t){
    int i;
    float min;
    min=tab[0];
    for (i=0;i<t;i++){
        if (min>tab[i+1]){
            min=tab[i+1];
        }
    }
    return min;
}*/



