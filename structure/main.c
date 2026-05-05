#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct etudiant Etudiant;
struct etudiant{
        char nom[100];
        char adresse[100];
        int age;
};
typedef struct moyenne Moyenne;
struct moyenne{
        float scintifique;
        float litteraire;
};
int main(){
    printf("char : %d octets\n", sizeof(char));
    printf("int : %d octets\n", sizeof(int));
    printf("long : %d octets\n", sizeof(long));
    printf("double : %d octets\n", sizeof(double));
    /*int nbr_etudiants;
    printf("entrez le nombre des etudiants: ");
    scanf("%d",&nbr_etudiants);
    Etudiant numero[nbr_etudiants];
    traitement_des_etudiants(numero, nbr_etudiants);

    Moyenne les_moyennes;
    initialiser_moyenne(&les_moyennes);*/


    return 0;
}
void initialiser_moyenne(Moyenne *moyenne){
    (*moyenne).litteraire=0;
    moyenne->scintifique=0;
}



void etudiant_en_cours(Etudiant et)
{
   /* ces deux la marche a merveille(methode 1)
    strcpy(et.adresse,"Tanambao");
    strcpy(et.nom,"Doritos");*/


   /*ces deux la ne marche pas
    et.adresse[100]="tanambao";
    et.nom[100]="nirina";
    et.age=25;*/
    /*(methode 2)*/
    printf("\n entrer votre nom: ");
    scanf("%s",et.nom);
    printf(" entrer votre adresse: ");
    scanf("%s",et.adresse);
    printf(" entrer votre age: ");
    scanf("%d",&et.age);
    printf("%s a %d et habite a %s\n",et.nom,et.age,et.adresse);
}
void traitement_des_etudiants(Etudiant numero[],int nbr_etudiant){
    int i;
    for (i=0;i<nbr_etudiant;i++){
     printf("\n etudiant numero %d",i+1);
     etudiant_en_cours(numero[i]);
    }
    strcpy(numero[i].nom,"andry");
    printf("changement \n le dernier etudiant est %s\n",numero[i].nom);
}



/* ****************************************************************** */



