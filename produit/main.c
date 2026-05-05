#include <stdio.h>
#include <stdlib.h>

int main(){
    input();
}

void demande(){
    printf("entrer un nombre=");
}
void produit(int x,int y){
    int resultat;
    resultat=x*y;
    printf("%d*%d=%d\n",x,y,resultat);

}
void soustraction(int a,int b){
    int resultat;
    resultat= a-b;
    printf("%d-%d=%d\n",a,b,resultat);
}
void addition (int e,int f){
    int somme;
    somme=e+f;
    printf("%d+%d=%d\n",e,f,somme);

}
void division(int a, int b){
    float c;
    c=(float)a/b;
    printf("%d/%d=%f\n",a,b,c);
}
void input(){
    int a,b;
    demande();
    scanf("%d",&a);
    demande();
    scanf("%d",&b);
    produit(a,b);
    soustraction(a,b);
    addition(a,b);
    division(a,b);
}
