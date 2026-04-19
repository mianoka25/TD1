/* *afficher les nombres pair de 1 à n*
VARIABLES
  n EST_DU_TYPE NOMBRE
  i EST_DU_TYPE NOMBRE
DEBUT_ALGORITHME
  AFFICHER "Veuillez choisir un nombre n"
  LIRE n
  POUR i ALLANT_DE 0 A n
    DEBUT_POUR
    AFFICHER* "Les nombres pairs sont : "
    AFFICHER i
    FIN_POUR
  
FIN_ALGORITHME
*/
#include <stdio.h>
int main()
{
  int n,i,pairs;
  printf ("Pour affichez 1 à n, choisissez un nombre n\n");
  scanf("%d",&n);
  printf ("les nombres pairs de 1 à %d sont\n",n);
  for (i=2; i<=n;i=i+2)
  {
    printf("%d\n",i);
   }
return(0);
}
