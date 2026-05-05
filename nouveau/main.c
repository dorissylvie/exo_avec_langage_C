#include <stdio.h>
#include <stdlib.h>

/*int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT
    int i,t,l,h,n,res=0;
    scanf("%d",&t);
    for (i=0;i<t;i++){
        scanf("%d %d %d",&l,&h,&n);
        for (i=0;i<n;i++){
            if (n%i==0  && ( i>=l && i <=h)){
                res++;
            }
        }
        printf("%d",res);
        printf("bonjour");
    }

    return 0;
}


Enter your code here. Read input from STDIN. Print output to STDOUT
    int i, t,c,s,res;
       scanf("%d",&t);
    for(i=0;i<t;i++){
            scanf("%d",&c);
            scanf ("%d",&s);
        res= (c*0.01)*s;
        printf("%d",res);
       }
    return 0;
}


int main(){
    int N[100],tailleN,T[100],t,i,super_median;
    printf("entrer la taille de N : ");
    scanf("%d",&tailleN);
    for (i=0;i<tailleN;i++){
        printf("\nentrer la taille des petits tableau pour N %d\n",i);
        scanf("%d",&t);
        init_tab(T,t);
        aff_tab(T,t);
        printf("\n element trier:\n");
        tri(T,t);
        aff_tab(T,t);
        N[i]=median(T,t);
        printf("\n %d -> mediane\n",N[i]);
    }
    aff_tab(N,tailleN);
    printf("\n element trier:\n");
    tri(N,tailleN);
    aff_tab(N,tailleN);
    super_median=median(N,tailleN);
    printf("le super mediane  est %d",super_median);
}

void init_tab( int tab[],int taille){
    int i;
    for (i=0;i<taille;i++){
        scanf("%d",&tab[i]);
    }
}
void aff_tab(int tab[],int taille){
    int i;
    for (i=0;i<taille;i++){
        printf("%d  ",tab[i]);
    }
}
void tri(int T[],int t){
    int i,j,cmp;
    for (i=0;i<t;i++){
        for (j=0;j<t-1;j++){
            if (T[j]>T[j+1]){
                cmp=T[j];
                T[j]=T[j+1];
                T[j+1]=cmp;
            }
        }
    }
}

int median(int T[],int t){
    int i = (t/2), res;  tokony ho t/2 +1 fa ny indice ny tableau decrementer de 1
    if (t%2==1) res=T[i];
    else res=(T[i-1]+T[i])/2;
    return res;
}



int main(){
    int N[100],tailleN,T[100],t,i,super_median;
    scanf("%d",&tailleN);
    for (i=0;i<tailleN;i++){
        scanf("%d",&t);
        init_tab(T,t);
        aff_tab(T,t);
        tri(T,t);
        N[i]=median(T,t);
    }

    tri(N,tailleN);
    super_median=median(N,tailleN);
    printf("%d",super_median);
}

void init_tab( int tab[],int taille){
    int i;
    for (i=0;i<taille;i++){
        scanf("%d",&tab[i]);
    }
}
void aff_tab(int tab[],int taille){
    int i;
    for (i=0;i<taille;i++){
        printf("%d ",tab[i]);
    }
}
void tri(int T[],int t){
    int i,j,cmp;
    for (i=0;i<t;i++){
        for (j=0;j<t-1;j++){
            if (T[j]>T[j+1]){
                cmp=T[j];
                T[j]=T[j+1];
                T[j+1]=cmp;
            }
        }
    }
}

int median(int T[],int t){
    int i = (t/2), res;  /*tokony ho t/2 +1 fa ny indice ny tableau decrementer de 1
    if (t%2==1) res=T[i];
    else res=(T[i-1]+T[i])/2;
    return res;
}
*/
/*
int main (){
    int coins[3]={5,2,1},amount=18,rep[100],static j;
    for (i=0;i<3;i++){
        if(amount!=0){
            test=amount/coins[i];
            amount=coins[i]*test;
            for(j=0;j<test;j++){
                rep[j]=coins[i];
            }
        }
    }

}*/


int main(){
    int m[3][3],B[]={4,4,4};
    int m1[3][3],m2[3][3],m3[3][3];
    float x1,x2,x3;
    entrer_valeur(3,3,m);
    afficher_valeur(3,3,m);
     printf("determinant=%d",det(m));
      printf("\nA1\n");
      mati(m1,m);
      change(m1,B,0);
      printf("determinant1=%d\n",det(m1));
      printf("A2\n");
      mati(m2,m);
      change(m2,B,1);
      printf("determinant2=%d\n",det(m2));
      printf("A3\n");
      mati(m3,m);
      change(m3,B,2);
      printf("determinant3=%d\n",det(m3));

        if (det(m)!=0){
            x1= det(m1)  /det(m);
            x2=det(m2) /det(m);
            x3=det(m3)/det(m);
            printf("x1=%d",x1);
            printf("x2=%d",x2);
            printf("x3=%d",x3);
        }
        else if(det(m)==0 && ( det(m1)!=0 || det(m2)!=0 || det(m3)!=0 ) ){
            printf("n'admet pas de solution");
        }
        else if(det(m)==0 && (det(m1)==0 && det(m2)==0 && det(m3)==0)){
            printf("admet une infinité de solution");
        }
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

void mati(int mi[3][3],int m[3][3]){
    int i,j;
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            mi[i][j]=m[i][j];
        }
    }
}

int det(int m[3][3]){
    int i,d=0;
    for (i=0;i<3;i++){
         if (i==0)       d+=    m[0][0]*( ( m[1][1]*m[2][2] ) - (m[2][1]*m[1][2]) );
         else if(i==1) d+= -(m[0][1])*( (m[1][0]*m[2][2] ) - (m[2][0]*m[1][2]) );
         else if(i==2) d+=   m[0][2]*( ( m[1][0]*m[2][1] ) - (m[2][0]*m[1][1] ));
    }
    return d;
}

void change(int m[3][3],int b[],int k){
    int l=0,i,j;
        for(i=0;i<3;i++){
            for(j=0;j<3;j++){
                if(j==k) {
                        m[i][j]=b[l];
                        l++;
                }
            }
        }
         afficher_valeur(3,3,m);

}




















