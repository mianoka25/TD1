/* *Diviseur de n*
VARIABLES
  n EST_DU_TYPE NOMBRE
  i EST_DU_TYPE NOMBRE
DEBUT_ALGORITHME
  AFFICHER "Entrez un nombre entier n"
  LIRE n
  POUR i ALLANT_DE 1 A n
    DEBUT_POUR
    SI (n mod i =0) ALORS
      DEBUT_SI
      AFFICHER "les diviseurs de ce nombre saisi sont "
      AFFICHER i
      FIN_SI
    FIN_POUR
FIN_ALGORITHME
*/
#include<stdio.h>
#include<math.h>
int main()
{
  int n,i;
  printf ("Saisir un nombre n dont vous voulez connaitre les diviseurs\n");
  scanf ("%d",&n);
  printf ("Les diviseurs de %d sont \n", n);
  for (i=1;i<=n;i++)
  {
    if (n%i==0)
    {
      printf("%d\n",i);
    }
  }
return(0);
}
