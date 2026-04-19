/* ** multiplication de 1*2*3*…*N **
VARIABLES
  n EST_DU_TYPE NOMBRE
  m EST_DU_TYPE NOMBRE
  i EST_DU_TYPE NOMBRE
DEBUT_ALGORITHME
  AFFICHER "Entrez un nombre N pour effectuer la multiplication de 1*2*3*…*N "
  LIRE n
  m PREND_LA_VALEUR 1
  POUR i ALLANT_DE 1 A n
    DEBUT_POUR
    m PREND_LA_VALEUR m*i
    FIN_POUR
  AFFICHER "La solution de la multiplication de 1*2*3*…*N est "
  AFFICHER m
FIN_ALGORITHME
*/
#include <stdio.h>
int main ()
{
  int n,m,i;
  printf ("Entrez un nombre N pour effectuer la multiplication de 1*2*3*…*N \n");
  scanf ("%d",&n);
  m=1;
  for (i=1;i<=n;i++)
  {
    m=m*i;
  }
  printf ("La solution de la multiplication de 1*2*3*…*%d est %d \n ",n,m);
return (0);
}
