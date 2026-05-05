#include <stdio.h>
#include <stdlib.h>
#define M 2
#define N 3
#define T 5

int main(){
   somme_matrice();
    /*multiplication_matrice();
    table_multiplication();
    transposition_matrice();*/
}
void somme_matrice(){
    int i,j,somme;
    int Mat1[M][N],Mat2[M][N];
    int som[M][N]={0,0,0,0};
    printf("matrice 1;\n");
    entrer_valeur(M,N,Mat1);
    afficher_valeur(M,N,Mat1);
    printf("matrice 2;\n");
    entrer_valeur(M,N,Mat2);
    afficher_valeur(M,N,Mat2);
    for ( i=0 ; i<M ; i++){
        for (j=0; j<N ; j++ ){
            som[i][j]= (Mat1[i][j])+(Mat2[i][j]);
            printf("som[%d][%d]=mat1[%d][%d]+mat2[%d][%d]=%d\n",i,j,i,j,i,j,som[i][j]);
        }

    }
     afficher_valeur(M,N,*som);
}

void multiplication_matrice(){
     int i,j,k;
    int mat1[M][N];
    int mat2[N][T];
    int res[M][T]={0,0};/* il faut initialiser la matrice resultat par 0,0*/
    printf("matrice 1;\n");
    entrer_valeur(M,N,mat1);
    afficher_valeur(M,N,mat1);
    printf("matrice 2;\n");
    entrer_valeur(N,T,mat2);
    afficher_valeur(N,T,mat2);

    for( i=0; i<M ; i++ ){
        for (k=0 ; k < T ; k++){
                for ( j=0 ;j<N ; j++ ){
                res[i][k] += ((mat1[i][j]) * (mat2[j][k]));
               /* printf("res[%d][%d]+= mat1[%d][%d]*mat2[%d][%d]\n",i,k,i,j,j,k);*/
            }
            /*printf("res[%d][%d]=%d\n",i,k,res[i][k]);*/
        }
    }
    printf("resultat\n");
    afficher_valeur(M,T,res);
}

void table_multiplication(){
   int matrice[10][3];
   int i,j;
   for (i=0;i<10;i++){
     for(j=0;j<3;j++){
        matrice[i][j]= (5+j)*(i+1);
     }
   }
    afficher_valeur(10,3,matrice);
}

void transposition_matrice(){
    int i,j;
    int mat[M][N],Tr[N][M];
    printf("matrice ;\n");
    entrer_valeur(M,N,mat);
    afficher_valeur(M,N,mat);
    for (j=0;j<N;j++){
        for (i=0;i<M;i++){
            Tr[j][i]=mat[i][j];
        }
    }
    afficher_valeur(N,M,Tr);
}

void entrer_valeur(int lig,int col,int mat[lig][col]){
    int i,j;
    for (i=0;i<lig;i++){
        for(j=0;j<col;j++){
            scanf("%d",&mat[i][j]);
        }
    }
}
void afficher_valeur(int lig,int col,int mat[lig][col]){
    int i,j;
    for (i=0;i<lig;i++){
        for(j=0;j<col;j++){
            printf("%d\t",mat[i][j]);
        }
        printf("\n");
    }
}

















 /*    int n=10, p=5, q=10, r ;
     r = n == (p = q) ;/* p=10 n==p est vrai =1 donc r=1
     printf ("A : n = %d p = %d q = %d r = %d\n", n, p, q, r) ;
     n = p = q = 5 ;
     n += p += q ;/* n=n+p=n+p+q=5+5+5=15  p=p+q=5+5=10 q=5
     printf ("B : n = %d p = %d q = %d\n", n, p, q) ;
     q = n < p ? n++ : p++ ; /* comme n>p alors p++ donc p=11 q=p++=10 n=15
     printf ("C : n = %d p = %d q = %d\n", n, p, q) ;
     q = n > p ? n++ : p++ ;/* n>p alors n++ n=16 q=n++=15 p=11
     printf ("D : n = %d p = %d q = %d\n", n, p, q) ;*/
