#include <stdio.h>
#include <stdlib.h>

int main(){
  /*  binaire();
    systeme_de_base();*/
   somme_systeme_de_base();
}
int inverse(int x){
    int y=0;
    while(x>0){
        y=(y*10)+(x%10);
        x=(x/10);
    }
    y=y/10;
    return y;
}
/*void binaire(){
    int nombre,resultat;
    printf("entrer un nombre:\n");
    scanf("%d",&nombre);
    resultat=1;
    while(nombre>0){
        resultat=(resultat*10)+(nombre%2);/*   resultat=1*10 + nbr%2
        nombre=(nombre/2);
    }
     printf("En binaire ce nombre est %d",inverse(resultat));
}*/

void systeme_de_base(int nombre,int base){
    int resultat=1;
    while(nombre>0){
        resultat=(resultat*10)+(nombre%base);
        nombre=(nombre/base);
    }
    printf("somme=%d",inverse(resultat));
}

void somme_systeme_de_base(){
    int s1,s2,somme,base;
    scanf("%d",&s1);
    printf("+\n");
    scanf("%s",&s2);
    somme=s1+s2;
    printf("entrer la base: ");
    scanf("%d",&base);
    systeme_de_base(somme,base);

}


