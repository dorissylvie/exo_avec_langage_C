#include <stdio.h>
#include <stdlib.h>
/*
int main(){
    int i,*p;
    i=7;
    p=&i;
    printf("%d",i);
    *p=8;
    printf("  %d",i);

}*/
int main()
{
    int i=30, j=60;
    int *p;
    p=&i;

    printf("%d\n",*p);
    *p=77;
    printf("%d\n",i);
    i=55;
     printf("%d\n",*p);
     p=&j;
     i=*p;
     printf("%d\n",i);
    return 0;
}
