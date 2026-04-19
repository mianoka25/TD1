/* *nombre pair saisi pair ou impaire*
VARIABLES
  n EST_DU_TYPE NOMBRE
DEBUT_ALGORITHME
  AFFICHER "Entrer un nombre réel"
  LIRE n
  SI (n<=0) ALORS
    DEBUT_SI
    AFFICHER n
    AFFICHER " est un nombre négatif"
    FIN_SI
  SI (n=0) ALORS
    AFFICHER "nombre saisi nul"
  FINSI
    SINON
      DEBUT_SINON
      AFFICHER n
      AFFICHER " est un nombre positif"
      FIN_SINON
    
FIN_ALGORITHME
*/
#include <stdio.h>
int main ()
{
  int n;
  printf ("Entrez un nombre réel \n");
  scanf ("%d", &n);
  if (n<0)
  {
    printf ("%d est un nombre négatif\n",n);
  }
  else if (n>0)
  {
    printf ("%d est un nombre positif\n",n);
  }
  else
  {
    printf ("%d est un nul\n",n);
  }
  return (0);
}
