#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/*int main()
{   char chaine[100];
    printf("entrer la chaine\n");
    scanf("%s",chaine);
    printf("%s",chaine);

    on va calculer la longueur de cettre chaine sans utiliser la fonction strlen
    int longueur;
    longueur=calcule_longueur(chaine);
    printf("\n la longueur de %s est %d\n",chaine,longueur);
    return 0;
}
int calcule_longueur(char chaine[]){
    int longueur=0;
    int i;
    for (i=0;i<100;i++){
        if (chaine[i]!= '\0' || chaine==' '){
           longueur+=1;
        }
        else break;

    }
    return longueur;
}*/
/* **************************************************** */
/*int main(){
    char chaine[100];
    printf("entrer la chaine\n");
    scanf("%s",chaine);
    printf("%s",chaine);
    int longueur;
    longueur=strlen(chaine);
    printf("\nla longueur de %s est %d\n",chaine,longueur);
    return 0;
}
int calcule_longueur(char *chaine){
    int longueur=0;
    while (chaine[longueur]!='\0'){
        longueur++;
    }
    return longueur;
}
/* ************************************************ */
/*int main(){
    char chaine1[]="lonjour";
    char chaine2[]="bonjour";
    char chaine3[100];
    /*strcat(chaine1,chaine2);*/
    /*printf("%s",chaine1);
    strcpy(chaine3,chaine1);
    printf("\n%s",chaine3);
    printf("\n%d",strcmp(chaine1,chaine2));
   /* printf("%s",strchr(chaine1,'r'));
    return 0;
}

/*int main()
{
    char chaine[] = "Texte de test", *suiteChaine = NULL,*suiteChaine1=NULL,*suiteChaine2=NULL;
    suiteChaine = strchr(chaine, 'd');
    suiteChaine1=strpbrk(chaine,"hhg");
    suiteChaine2= strstr(chaine,"de");
    if (/*suiteChaine != NULL && suiteChaine1 != NULL *//* suiteChaine2!=NULL){
       /* printf("Voici la fin de la chaine a partir du premier d :%s\n", suiteChaine);
        printf("Voici la fin de la chaine a partir du premier d :%s", suiteChaine1);*/
      /*  printf("%s",suiteChaine2);
     }

     return 0;
}*/

/* ******************************************************** */
        /* exercices -chaine de caracteres*/

int main(){
   /*compte_mots();
    suppression_caractere();*/
    suppression_doublons();
}
void compte_mots(){
    char phrase[100];
    int nbrs_mots=1;
    int i=0;
    printf("entrer la phrase :");
    gets(phrase);
    printf("%s",phrase);
    while (phrase[i]!='\0'){
        if (phrase[i]==' '|| phrase[i]=='\t' || phrase[i]=='\n')
        nbrs_mots++;
        i++;
    }

    printf("nbrs de mots est %d",nbrs_mots);

}

void suppression_caractere(){




    char chaine[100];
    char car;
    int i,j;
    printf("enter la chaine:");
    gets(chaine);
    puts(chaine);
    printf("entrer la caractere a supprimer:");
    scanf("%c",&car);
    i=0;
    while(chaine[i]!='\0'){
        if(chaine[i]==car){
            j=i;
            while (chaine[j]!='\0'){
                chaine[j]=chaine[j+1];
                j++;
            }

        }
        printf("chaine[%d]=%c\n",i,chaine[i]);
        i++;

    }
    puts(chaine);

}
void suppression_doublons(){


    int tab[]={1,2,2,3,4};
    int i,j,k,nbr=6;
    for(i=0;i<nbr;i++){
        for (j=i+1;j<nbr;j++){
            if (tab[i]==tab[j]){
                for (k=j;k<nbr;k++){
                tab[j]=tab[j+1];
                }
                nbr--;/*on decremente la taille du tableau a chaque doublons trouve*/
            }
        }
    }
    for (i=0;i<nbr;i++){
        printf("tab[%d]=%d\n",i,tab[i]);
    }
}
