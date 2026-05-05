#include <stdio.h>
#include <stdlib.h>
int main()
{   /*switchs();*/
    boucles();

    return 0;
}

void switchs(){
     int mois;
    printf("entrer votre mois prefere: (1 à 12)");
    scanf("%d",&mois);
    switch(mois){
        case 1:
            printf("Janvier");
            break;
        case 2:
            printf("Fevrier");
            break;
        default:
            printf("mois n'existe pas");
    }
}

void boucles(){
     int i,j;
    for(i=0;i<4;i++){
            for (j=0;j<4;j++)
            {
              if(j==1) break;
              printf("i=%d,j=%d\n ",i,j);
            }
            printf("\n %d\n",i);
    }
}
