#include <stdio.h>
#include <stdlib.h>

 int main(){
     /*douze_mois();*/
     mois_choisi();
     return 0;
 }




void douze_mois()
{   int iNb_jours[13];
    int i;
    for (i=1;i<13;i++){
        if (i==2){
           iNb_jours[i]=28;
           printf("%d eme mois=%d jours\n",i,iNb_jours[i]);
        }
        else if (((i%2==0)&&(i<=7)) || ((i%2==1)&&(i>7))){
           iNb_jours[i]=30;
           printf("%d eme mois=%d jours\n",i,iNb_jours[i]);
        }
        else{
            iNb_jours[i]=31;
            printf("%d eme mois=%d jours\n",i,iNb_jours[i]);
        }
    }
}
void mois_choisi(){
    int iNb_jours[13];
    int i;
    printf("entrer le numero du mois:");
    scanf("%d",&i);
    if (i==2 && i<=12){
           iNb_jours[i]=28;
           printf("%d eme mois=%d jours\n",i,iNb_jours[i]);
        }
        else if (((i%2==0)&&(i<=7)) || ((i%2==1)&&(i>7)) && i<=12){
           iNb_jours[i]=30;
           printf("%d eme mois=%d jours\n",i,iNb_jours[i]);
        }
        else if (((i%2==1)&&(i<=7)) || ((i%2==0)&&(i>7)) && i<=12){
            iNb_jours[i]=31;
            printf("%d eme mois=%d jours\n",i,iNb_jours[i]);
        }
        else {
            printf("erreur");
        }
}

