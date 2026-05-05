#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include<string.h>

/*typedef struct box Box;
struct box{
    int length;
    int width;
    int height;
};
typedef struct mesures mes;
struct mesures {
    int a;
    int b;
    int c;
    int surf;
};
typedef struct position pos;
struct position{
    int A;
    int B;
    int C;
};*/

int main(){
    compter_les_vallees();
}

/*void exo1(){
    int n,i,j,l,o;
    printf("enter la taille:");
    scanf("%d",&l);
    n=(l-1)*2 +1;
    int mat[n][n];
    for (o=0; o< l ; o++){
        for (i=0+o;i<n-o;i++){
            for(j=0+o;j<n-o;j++){
                   if (i==0+o || j==0+o || i==n-1-o || j==n-1-o){
                        printf("mat[%d][%d]=%d-%d=%d\n",i,j,l,o,(l-o));
                        mat[i][j]=l-o;
                   }
               }
           }
       }
    for (i=0;i<n;i++){
        for (j=0;j<n;j++){
           printf("%d \t",mat[i][j]);
        }
        printf("\n");
    }
   return 0;
}
*/

/*void exo_tunel(){
    int n ,i;
    Box b;
    printf("entrer le nombre de boite:\n");
    scanf("%d",&n);
    int v[n];
    for (i=0;i<n;i++){
        printf("boite numero %d\n",i+1);
        scanf("%d",&b.length);
        scanf("%d",&b.width);
        scanf("%d",&b.height);
        printf("%d \t %d \t %d\n",b.length,b.width,b.height);
        if (is_lower_than_max_height(b)==1){
            v[i]= get_volume(b);
            printf("%d\n",v[i]);
        }
    }
}
int get_volume (Box b){
    int volume;
    volume= (b.length*b.width)*b.height;
    return volume;
}
int is_lower_than_max_height(Box b){
    if (b.height<41) {
        return 1;
    }
    else{
        return 0;
    }
}
*/
/*void operation_au_niveau_des_bits(){
    int n,k;
    printf("entrer n et k\n");
    scanf("%d %d",&n,&k);
    printf("%d\t%d\n",n,k);
    calcule_le_maximum(n,k);
    return 0;

}

void calcule_le_maximum(int n,int k){
    int a ,b,i=0,t;
    int et[100],ou[100],xor[100];
    for (a=1 ;a<=n;a++){
        for (b=1+a ;b<=n;b++){
            et[i]=a&b;printf("a=%d \t b=%d  et[%d]=%d",a,b,i,a&b);
            ou[i]=a|b;printf(" \t ou[%d]=%d",i,a|b);
            xor[i]=a^b;printf("\t xor[%d]=%d\n",i,a^b);
            t=i++;/* t le nbr de cas a et possible
        }
    }
    printf("%d \n%d \n%d",max_tab(et,t,k),max_tab(ou,t,k),max_tab(xor,t,k));
}
int max_tab(int tab[],int t,int k){
    int max,i;
    max=0;
    for (i=0;i<=t;i++){
       if (max<tab[i]&& tab[i]<k){
        max=tab[i];
       }
    }
   return max;
}
*/

/*void tri_triangle(){ //tableau qui renferme un structure
    int n,i,j;
    mes tmp;
    printf("n: ");
    scanf("%d",&n);
    mes v[n];
    for (i=0;i<n;i++){
        scanf("%d %d %d",&v[i].a,&v[i].b,&v[i].c);
        v[i].surf=surf_tri(v[i].a,v[i].b,v[i].c);
        printf("%d",surf_tri(v[i].a,v[i].b,v[i].c));
        printf("\n");
    }
    for (i=0;i<n;i++){
        printf("%d \t %d \t %d \n",v[i].a,v[i].b,v[i].c);
    }
    for(i=0;i<n;i++){
        for(j=1;j<n;j++){
            if (v[j-1].surf >= v[j].surf){
                tmp=v[j];
                v[j]=v[j-1];
                v[j-1]=tmp;
            }
        }
     }
    for (i=0;i<n;i++){
       /* printf("v[%d]=%d \t v[%d]=%d \t v[%d]=%d \n",i,v[i].a,i,v[i].b,i,v[i].c);
       printf("%d\n",v[i].surf);
    }
}

int surf_tri(int a,int b,int c){
    int s,p;
    p=(a+b+c)/2;
    s=sqrt(p*(p-a)*(p-b)*(p-c));
    return s;
}*/

/*void difference_diagonale(){
    int n;
    printf("entrer la taille de la matrice carree: ");
    scanf("%d",&n);
    int mat[n][n];
    initialisation(n,mat);
    affichage(n,mat);
    printf("la difference diagonale est:%d ",diff_diag(n,mat));
}
void initialisation(int n,int arr[n][n]){
    int i,j;
    for (i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
}
void affichage(int n,int arr[n][n]){
    int i,j;
    for (i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}
int diff_diag(int n,int arr[n][n]){
    int i,j,o,gd=0,dg=0,diff;/*gd:diagonalevde gauche a droit ,dg:diagonale de droit a gauche
    for (i=0;i<n;i++){
        for(j=0;j<n;j++){
            if (i==j){
                gd+=arr[i][j];
            }
        }
    }
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            o=(n-1)-j;
            if(i==o){
                dg+=arr[i][j];
            }
        }
    }
    diff=gd-dg;
    if(diff<0){
        diff*=(-1);
    }
    return diff;
}*/

/*void digit_frequency(){
    char num[100];
    int i,_0=0,_1=0,_2=0,_3=0,_4=0,_5=0,_6=0,_7=0,_8=0,_9=0;
    scanf("%s",num);
    printf("%s",num);
    for(i=0;i<strlen(num);i++){
        switch(num[i]){
            case '0':_0++;
            break;
            case '1':_1++;
            break;
            case '2':_2++;
            break;
            case '3':_3++;
            break;
            case '4':_4++;
            break;
            case '5':_5++;
            break;
            case '6':_6++;
            break;
            case '7':_7++;
            break;
            case '8':_8++;
            break;
            case '9':_9++;
            break;
        }
    }
    printf("\n%d %d %d %d %d %d %d %d %d %d",_0,_1,_2,_3,_4,_5,_6,_7,_8,_9);
}*/

/*id permutations_of_string(){
    int n,i;
    printf("entrer n: ");
    scanf("%d",&n);
    char **s;
    for(i=0;i<n;i++){
       scanf("%s",&*(s+i));
    }
    for(i=0;i<n;i++){
        printf("%s ",(s+i));
    }
    while(next_permutation(n,s)){
         for(i=0;i<n;i++){
            printf("%s ",(s+i));
        }
    }


}
int next_permutation(int n,char **s){
    int i;
    char *tmp;
    for(i=0;i<n;i++){
        if(s[i]!=s[i+1]){
            tmp=s[i];
            s[i]=s[i+1];
            s[i+1]=tmp;
            return 1;
        }
        else{
            return 0;
        }
    }
}
*/

/*void staircase_meth1() {
    int i,j,n=6;
    char arr[100];
    for(i=0;i<n;i++){
        arr[i]=' ';
    }
    for (j=0;j<n;j++){
        arr[n-1-j]='#';
        for (i=0;i<n;i++){
            printf("%c",arr[i]);
        }
        printf("\n");
    }
}*/
/*void staircase_meth2(){
    int i,j,n=6;
    char arr[100];
    for (i=0;i<n;i++){
        for (j=0;j<n;j++){
            if (j>=n-1-i){
                arr[i]='#';
                printf("%c",arr[i]);
            }
            else {
                arr[i]=' ';
                printf("%c",arr[i]);
            }
        }
        printf("\n");
    }
}
*/

/*void pomme_et_orange(){
    int a,b,s,t,m,n,i,d,p=0,o=0;
    int pomme[100];
    int orange[100];
    printf("entrer les positions de a(le pommier) et b(l'oranger):\n");
    scanf("%d %d",&a,&b);
    do{
    printf("entrer s et t (maison), %d<s<t<%d : \n",a,b);
    scanf("%d %d",&s,&t);
    }
    while(s<a || t<a || s>b || t>b);
    printf("nombre de pommes tombees:");
    scanf("%d",&m);
    printf("nombre d' oranges tombees:");
    scanf("%d",&n);
    for (i=0;i<m;i++){
        scanf("%d",&pomme[i]);
    }
    for (i=0;i<m;i++){
        printf("%d ",pomme[i]);
    }
    printf("\n");
    for (i=0;i<n;i++){
        scanf("%d",&orange[i]);
    }
    for (i=0;i<n;i++){
        printf("%d ",orange[i]);
    }
    printf("\n");
    for (i=0;i<m;i++){
        d=pomme[i]+a;
        if (d>=s && d<=t)p++;
    }
    for (i=0;i<m;i++){
        d=orange[i]+b;
        if(d>=s && d<=t)o++;
    }
    printf("le nbr de pommes tommbees sur la maison est %d\n",p);
    printf("le nbr d'oranges tommbees sur la maison est %d",o);
}
*/

/*entre_deux_ensembles(){
    int m,n,i,f;
    printf("m:");
    scanf("%d",&m);
    printf("n:");
    scanf("%d",&n);
    int a[100],b[100];
    for (i=0;i<m;i++){
        scanf("%d",&a[i]);
    }
    for (i=0;i<m;i++){
        printf("%d ",a[i]);
    }
    printf("\n");
    for (i=0;i<n;i++){
        scanf("%d",&b[i]);
    }
    for (i=0;i<n;i++){
        printf("%d ",b[i]);
    }
    for (f=1;f<100;f++){
        if ( for(i=0;i<m;i++)f%a[i]==0){
            printf("vraie");
        }
    }
}*/

/*chat_souris(){
    int q,i;
    pos requete[100];
    printf("q: ");
    scanf("%d",&q);
    for (i=0;i<q;i++){
       scanf("%d %d %d",&requete[i].A,&requete[i].B,&requete[i].C);
    }
     for (i=0;i<q;i++){
       printf("%d %d %d\n",requete[i].A,requete[i].B,requete[i].C);
    }
    for(i=0;i<q;i++){
        char *resultat=attrape(requete[i].A,requete[i].B,requete[i].C);
        printf("%s",resultat);
    }
}
char *attrape(int x,int y,int z){
    if(fabs(x-z)<fabs(y-z)){
        return 'catA';
    }
    else if(fabs(x-z)>fabs(y-z)){
        return 'catB';
    }
    else {
        return 'MouseC';
    }
}*/
/*
former_un_carre(){

}
cherlock_et_carres(){

}*/

/*void notation_des_etudiants(){
    int i,n,note[100];
    scanf("%d",&n);
    for (i=0;i<n;i++){
        scanf("%d",&note[i]);
    }
     for (i=0;i<n;i++){
        printf("%d ",note[i]);
    }
    printf("\n");
    for (i=0;i<n;i++){
        if (note[i]>=38){
            if ((note[i]%5)>=3){
                note[i]+=(5-(note[i]%5));
            }
        }
    }
    for (i=0;i<n;i++){
        printf("%d ",note[i]);
    }
}*/

/*void journee_des_programmeurs(){
    int yyyy;
    int dd,mm=1,m,x=256;
    printf("entrez l'annee ou tu veux aller");
    scanf("%d",&yyyy);
    printf("%d",yyyy);
    while(x!=0){
        if( ( ( (mm%2)!=0  && mm<=7 ) || ( (mm%2)==0 && mm>7 ) )&& mm<=12 ){
            if (x>31) x-=31;
            else {
                dd=x;
                x=0;
            }
        }
        else if(mm==2){
            if(yyyy>=1700 && yyyy<1917){
               if(yyyy%4==0){
                  if(x>=29) x-=29;
                  else {
                    dd=x;
                    x=0;
                  }
               }
               else {
                   if (x>28) x-=28;
                   else {
                     dd=x;
                     x=0;
                   }
               }
            }
            else if (yyyy>1919 && yyyy<=2700){
                if(yyyy%400==0 || (yyyy%4==0 && yyyy%100!=0)){
                   if(x>=29) x-=29;
                   else{
                     dd=x;
                     x=0;
                   }
                }
                else{
                   if(x>=28) x-=28;
                   else{
                     dd=x;
                     x=0;
                   }
                }
            }
            else if(yyyy==1918){
               if(x>=15) x-=15;/* 14 fev -> 28 fev
                   else{
                     dd=x;
                     x=0;
                   }
            }
        }
        else if ( ( ( (mm%2)==0 && mm<=7) || ((mm%2)!=0 && mm>7 ) )&& mm<=12 ){
             if (x>=30)x-=30;
             else{
                dd=x;
                x=0;
             }
        }
        m=mm++;
    }
    printf("\n le 256 eme jour est le %d.%d.%d",dd,m,yyyy);
}
*/

void compter_les_vallees(){
    int steps,i;
    char paths[100];
    printf("le nbr de marche:");
    scanf("%d",&steps);
    scanf("%s",paths);
    printf("%s",paths);



}


/*void sauvez_le_prisonnier(){
    int t,j,n,m,s,i,trouve=0;
    printf("cas de test:");
    scanf("%d",&t);
    for(j=0;j<t;j++){
        printf("nbr de prisonniers:");
        scanf("%d",&n);
        printf("nbr de bonbons:");
        scanf("%d",&m);
        printf("le numero qui commence:");
        scanf("%d",&s);
        for(i=s; trouve==0;i++){
            m--;
            printf("\n prisonnier num:i=%d ",i);
            printf("\n  bonbons restant m=%d ",m);
                if(m==0){
                    printf(" \nle malchanceux est le prisonnier numero:%d",i);
                    trouve=1;
                }
                else if (m!=0 && i==n){
                    i=0;
                    trouve=0;
                }
           }
    }
    return 0;
}
*/


