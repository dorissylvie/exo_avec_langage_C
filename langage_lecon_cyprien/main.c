#include <stdio.h>
#include <stdlib.h>
void exo1(void);
int main()
{
    exo2_1();
}
/* sujet 2014 */
void exercice2(){
    int n;
    do{
        printf("entrer un nombre positif:");
        scanf("%d",&n);
         if(n>0) printf("sa racine est\n");
        else if(n<0) printf("SVP positif\n");
    }
    while(n !=0);


}
void exercice3(){
    int mat[100][5],lig,col=5,i,j;
    int moyenne[100];
    printf(" nbr etudiant:");
    scanf("%d",&lig);
    saisie_mat(mat,lig,col);
    affiche_mat(mat,lig,col);
    for(i=0;i<lig;i++){
        moyenne[i]=0;
    }
    for(i=0;i<lig;i++){
       printf("%d ",moyenne[i]);
    }
    printf("\n");
    moyenne_chq_etudiant(mat,lig,col,moyenne);
    affiche(moyenne,lig);


}
void  moyenne_chq_etudiant(int m[][5],int l,int c,int moy[]){
        int i,j,a;
        for(i=0;i<l;i++){
                a=0;
            for(j=0;j<c;j++){
               a+=m[i][j];

            }
            moy[i]=a;
        }
}
/* 2012 */
void exo2_1(){
    int *T,nb,i;
    scanf("%d",&nb);
    T=(int*)malloc(sizeof(int)*nb);
    printf("combien de valeurs:%d\n",nb);
    printf("allocation de 5 int en:%p\n",T);
    printf("voici les carres des nombres de 1 a 5\n");
    for(i=0;i<nb;i++){
        T[i]=(i+1)*(i+1);
    }
    affiche(T,nb);
}


















































void exo1(){
    int a,b;
    char op;
    printf("entrez l'operateur: ");
    scanf("%c",&op);
      printf("entrez a :\n");
    scanf("%d",&a);
     printf("entrez b:\n");
    scanf("%d",&b);
    printf("%d %c %d\n",a,op,b);
    switch(op){
        case '+':printf("%d", a+b);break;
        case '-':printf("%d", a-b);break;
        case '*':printf("%d",a*b);break;
        case '/': {
            (b!=0)? printf("%d",a/b):printf("syntax error");break;
        }
    }
}
void exo2(){
        char note;
        printf("entrez votre note: ");
        scanf("%c",&note);
        switch(note){
            case 'A':printf("excellent");break;
            case 'B':printf("bon");break;
            case 'C':printf("moyen");break;
            case 'D':printf("mediocre");break;
            case 'E':printf("mauvais");break;
            default :printf("erreur");
        }
}
void exo3(){
    char text[100];
    int nbr_esp=0,nbr_e=0,i=0;
    while((text[i]=getchar())!='\n'){
        if(text[i]==' ') nbr_esp++;
        else if(text[i]=='e') nbr_e++;
        i++;
    }
    printf("le nombre d'espace: %d\n",nbr_esp);
    printf("le nombre de 'e' :%d\n",nbr_e);
}
void exo4(){

}
void exo5(){

}
void exo7(){
    int nombre;
    printf("entrer le nombre: \n");
    scanf("%d",&nombre);
    dix_nbr_apres(nombre);
}
void dix_nbr_apres(int n){
    int i;
    for(i=1;i<=10;i++){
        printf("%d\n",n+i);
    }
}

void exo8(){
    int *adr1,*adr2;/* on ne peut pas affecter directement un pointeur vide ,if faut allouer dinamiquement*/
    adr1=(int *)malloc(sizeof(int));
    adr2=(int*)malloc(sizeof(int));
    *adr1=45;
    *adr2=678;
    printf("adr1=%d\n",adr1);
    printf("adr2=%d\n",adr2);
    printf("contenu de adr1:%d\n",*adr1);
    printf("contenu de adr2:%d\n",*adr2);

}
void exo9(){
    int *adr_i,i;
    adr_i=&i;
    i=0x12345678;
    printf("%d",*adr_i);

}
void exo11(){
    int tab[100],taille;
    printf("entrer la taille du tableau: ");
    scanf("%d",&taille);
    saisie(tab,taille);
    affiche(tab,taille);
    tasser(tab,taille);

}
void saisie(int tab[],int t){
    int i;
    for(i=0;i<t;i++){
        scanf("%d",&tab[i]);
    }
}

void affiche(int tab[],int t){
    int i;
    for(i=0;i<t;i++){
        printf("%d ",tab[i]);
    }
    printf("\n");
}

void tasser(int tab[],int t){
    int i,j,k;
    for(i=0;i<t;i++){/* pour reverifier les cas 000*/
            for(j=0;j<t;j++){
                 if(tab[j]==0){
                      for(k=j;k<t;k++){
                      tab[k]=tab[k+1];
                        }
                    t--;
                    }
            }
}
    affiche(tab,t);
}

void exo12(){
    int mat [50][50],lig,col;
    printf("entrer le nombre de ligne :");
    scanf("%d",&lig);
    printf("entrer le nombre de colonne :");
    scanf("%d",&col);
    saisie_mat(mat,lig,col);
    affiche_mat(mat,lig,col);
    zero_dig(mat,lig,col);
    affiche_mat(mat,lig,col);

}
void saisie_mat(int m[][50],int l,int c){
    int i,j;
    for(i=0;i<l;i++){
        for(j=0;j<c;j++){
             scanf("%d",&m[i][j]);
        }
    }
}

void affiche_mat(int m[][50],int l,int c){
    int i,j;
    for (i=0;i<l;i++){
        for(j=0;j<c;j++){
            printf("%d ",m[i][j]);
        }
        printf("\n");
    }
    printf("\n \n");
}
void zero_dig(int m[][50],int l,int c){
    int i,j;
     for (i=0;i<l;i++){
        for(j=0;j<c;j++){
            if((j==i) || (j==c-1-i)) m[i][j]=0;
        }
     }

}

void exo13(){
    int mat[50][50],lig,col,val;
    printf("entrer le nombre de ligne :");
    scanf("%d",&lig);
    printf("entrer le nombre de colonne :");
    scanf("%d",&col);
    printf("entrer la valeur : ");
    scanf("%d",&val);
    saisie_mat(mat,lig,col);
    affiche_mat(mat,lig,col);
    mult_mat_X(mat,lig,col,val);
    affiche_mat(mat,lig,col);
}
void mult_mat_X(int m[][50],int l,int c,int val){
    int i,j;
    for(i=0;i<l;i++){
        for(j=0;j<c;j++){
            m[i][j]*=val;
        }
    }
}






void min_en_maj_car(){
    char car;
    car=getchar();
    if(car>='a' && car<='z'){
        car='A'+car-'a';
    }
    else if(car>='A' && car<='Z'){
         car='a'+car-'A';
    }
    printf("%c",car);
}
 void min_en_maj_chaine(){
    char car[100];
    int i=0;
   while( (car[i]=getchar())!='\n') {
           if(car[i]>='a' && car[i]<='z'){
                car[i]='A'+car[i]-'a';
            }
            else if(car[i]>='A' && car[i]<='Z'){
                 car[i]='a'+car[i]-'A';
            }
           putchar(car[i]);
           i++;

  }

}










void test(){
    char chaine0[16],chaine1[16],chaine2[16];
     char *pc;
    pc=(char *)0xbffff51;
    printf("%d",pc);
    /* valeur decimale*/
   printf("%d\n",010);
    /* retourne 8*/
    printf("%o\n",8);
    /* retourne 10 (8=> en octal) */
    printf("%0x\n",15);
    /* retourne f*/
    printf("%d\n",4345<<2);
    /*multiplication par 2*/
    printf("%d\n",4345>>2);
    /*d par 2*/
    printf("saisir chaine:");
    scanf("%[ABCDEFGHIJKLMNOPQRSTUVWXYZ]",chaine0);
    printf("%s\n",chaine0);
    scanf("%s",chaine1);
    printf("%s\n",chaine1);
    /* le chaine0 n'accepte que les caracteres entre les crochets*/
    /* la valeur de la chaine1 est automatiquement a partir du caractere ou la chaine0 n'a pas accepter*/


    scanf("%[^\n]",chaine2);/* tant que le caractere est different de \n*/
    printf("%s\n",chaine2);
}

void entrer_chaine(){
     int i=0;
    char texte[7];
    while((texte[i]=getchar())!='\n'){/* execute d'abord jusqu'a la fin l'instruction getchar*/
           putchar(texte[i]);
    }

}

