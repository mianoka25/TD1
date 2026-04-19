/* *afficher les entiers de 1àN*
VARIABLES
  n EST_DU_TYPE NOMBRE
  i EST_DU_TYPE NOMBRE
DEBUT_ALGORITHME
  AFFICHER "Pour affichez 1 à n, choisissez un nombre n"
  LIRE n
  POUR i ALLANT_DE 0 A n
    DEBUT_POUR
    AFFICHER i
    FIN_POUR
FIN_ALGORITHME
*/
#include <stdio.h>
int main()
{
  int n,i;
  printf ("Pour affichez 1 à n, choisissez un nombre n\n");
  scanf("%d",&n);
  for (i=1; i<=n;i++)
  {
    printf ("%d\n",i);
   }
return(0);

}
