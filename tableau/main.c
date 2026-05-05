#include <stdio.h>
#include <stdlib.h>

int main(){
    double_tableau();
}

int tableau()
{
   int age[10];
   int i;
   creeTableau(age,i);
   afficheTableau(age,i);
   printf("age[i]=%d",afficheTableau(age,i));
   /*age[0]=23;
    afficheTableau(age,i);*/
    return 0;
}

void creeTableau(int agy[],int j){

    for(j=0;j<10;j++){
        scanf("%d",&agy[j]);
    }
}

int afficheTableau(int tona[],int y){

void double_tableau(){
    int N;
    printf("entrez la taille du tableau: ");
    scanf("%d",&N);
    int A[N],B[N];
    printf("A\n");
    creeTableau(A,N);
    printf("B\N");
    creeTableau(B,N);

}
     for(y=0;y<10;y++)/*{
       printf("tableau %d= %d\n",y,tona[y]);
    }*/
    return 0;
}
