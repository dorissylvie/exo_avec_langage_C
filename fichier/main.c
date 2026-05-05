#include <stdio.h>
#include <stdlib.h>
void lecture(char *);
int main(){


    char nomF[100] = "devoirC/text.txt";
    lecture(nomF);

    return 0 ;

}

void lecture(char nomF[]){
    FILE * f;
    char text[100];

    f=fopen(nomF,"r");

     if(!f)
    {
        printf("Impossible d'ouvrir le fichier");
        exit(-1);
    }

    while (!feof(f))
    {
        fscanf(f,"%s",&text);
        printf("%s",text);
    }

}




/*

void lireParCaractere(){
    FILE *fichier=NULL;
    int car_a_lire;
    fichier=fopen("text.txt","r+");
    if(fichier != NULL){
        do{
            car_a_lire=fgetc(fichier);
            printf("%c",car_a_lire);
        }
        while(car_a_lire!=EOF);
        fclose(fichier);

    }
    else{
        printf("erreur");
    }
}
void lireParChaine(){
    FILE* fichier=NULL;
    char chaine[100];
    fichier=fopen("text.txt","r+");
    if (fichier != NULL){
       while( fgets(chaine,100, fichier)!= NULL){
        printf("%s", chaine);

        }
         fclose(fichier);
    }
}
void lecture_formatee(){



    FILE* fichier=NULL;
    char chaines[100];
    fichier=fopen("text.txt","r+");
    if (fichier != NULL){
        fscanf(fichier,"%s",&chaines);/* ne renvoie que le premier mot
        printf("alors le contenu du fichier devient:%s",chaines);
        fclose(fichier);
    }
}


void MALLOC_simpleVariable(){
    int *x=NULL;
    x=malloc(sizeof(int));
    printf("%d \n",&x);
    printf("%d",sizeof(int));
    if(x==NULL){
        exit(0);
    }
    printf("Quel age avez-vous ? ");
    scanf("%d",x);
    printf("Vous avez %d ans\n", *x);
    free(x);

}
void MALLOC_tableau(){
   int *tab=NULL;
   int taille;
   printf("entrez la taille du tableau:");
   scanf("%d",&taille);
   tab=malloc(taille*(sizeof(int)));
   if (tab==NULL){
    exit(0);
   }
   else{
    printf("allocation reussi");
   }
   free(tab);
}
*/
