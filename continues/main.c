#include <stdio.h>
#include <stdlib.h>

int main()
{   /*continues();
    breaks();*/
    tableaux();
    return 0;
}
void continues(){
    int i;
    for(i=1;i<5;i++)
    {
        printf("debut iteration %d\n " ,i);
        if(i>=3) continue;
        printf(" fin iteration %d\n " ,i);
    }
    printf("fin continue\n");
}
void breaks(){
    int i;
    for(i=1;i<5;i++)
    {
        printf("debut iteration %d\n " ,i);
        if(i>=3) break;
        printf(" fin iteration %d\n " ,i);
    }
    printf("fin break");
}
void tableaux(){
    int n=5;
    int i;
    int T[n];
    for(i=0;i<n;i++)
    {
        printf ("Entrez l'element %d \n ",i + 1);
        scanf(" %d" , &T[i]);
    }
    for(i=0;i<n;i++)
        printf (" T[%d]=%d \t",i,T[i]);
}
