#include <stdio.h>
#include <stdlib.h>

/*int main()
{   char chaine[100]="bonjour";
    int nbr=0;
    int i;
    for (i=0;i<strlen(chaine);i++){
        switch(chaine[i]){
        case 'a':nbr++;
                 break;
        case 'o':nbr++;
                 break;
        case 'u':nbr++;
                 break;
        case 'i':nbr++;
                 break;
        case 'e':nbr++;
                 break;
        case 'y':nbr++;
                 break;
        }
    }
    printf("%d",nbr);
    return 0;
}
*/
/*int main(){
    int tab[100]={8,13,4,8,10,11,13,4,5,13};
    printf("%d",Max1_2(10,tab));

}



int Max1_2(int tableau_count, int tableau[]) {
    int i=0,j=0;
    int max1;
    int max2;
    int somme;
    max1=tableau[i];
    for (i=01;i<tableau_count;i++){
        if (max1<tableau[i+1]){
            max1=tableau[i+1];

        }
    }
    max2=tableau[i];
    for (j=0;j<tableau_count;j++){
        if ((max2<tableau[j+1]) && ((j+1)!=i)){
            max2=tableau[j+1];
        }
    }
    somme=max1+max2;
    return somme;
}
*/

int main(){
    int tab[]={0,8,8,8,9,10};
    int i;
    int nbr=0;
    if(tab[0]>tab[5] && tab[0]>tab[1])nbr++;
    if(tab[5]>tab[4]&& tab[5]>tab[0])nbr++;
    for (i=0;i<6;i++){
        if (tab[i]>tab[i-1] && tab[i]>tab[i+1]){
            nbr++;
        }
    }
    printf("%d",nbr);

}
