#include <stdio.h>
#include <stdlib.h>

int main()
{   /*inverse2();*/
    /*inverse1();*/
    /*factorielle1();*/
    factorielle2();
    return 0;
}
void inverse1(){
    int n,N=0;
    int reste;
    printf("entrez un nombre");
    scanf("%d",&n);
    while (n!=0){
       reste=n%10;
       N=(N*10)+reste;
       n=n/10;
    }
    printf("N=%d",N);
}
void inverse2(){
 int n;
    printf("entrez un nombre");
    scanf("%d",&n);
    printf("N=%d",inverse_rec(n));
}
int inverse_rec(int n){
    static int N=0;
    int reste;
    reste=n%10;
    if (n != 0){
       N=(N*10)+reste;
       return inverse_rec(n/10);
    }
    else {
        return N;
    }
}
/* ********************************************************************************************* */
void factorielle1(){
    int n,fact=1,i;
    printf("entrer un nombre");
    scanf("%d",&n);
    for (i=0;i<n;i++){
        fact=fact*(n-i);
    }
    printf("%d!=%d",n,fact);
}
void factorielle2(){
   int n;
   printf("entrer un nombre");
   scanf("%d",&n);
   printf("%d!=%d",n,fact_rec(n));

}
int fact_rec(int n){
   static int fact=1;
   if (n>0){
    fact =fact*n;
    return fact_rec(n-1);
   }
   else {
    return fact;
   }
}
