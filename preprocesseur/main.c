#include <stdio.h>
#include <stdlib.h>
/*#define MAJEUR(age) if (age >= 18)\
printf("vous etes majeur\n");\
else\
    printf("vous etes mineur");*/



#define WINDOWS
#ifdef LINUX
    printf("windows");
#endif
#ifdef WINDOWS
    printf("linux");
#endif
#ifdef MAC
    printf("MAC").
#endif

int main()
{
    MAJEUR(2)
    return 0;
}
