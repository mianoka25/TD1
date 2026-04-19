/* *signe du produit de deux entiers*
VARIABLES
  nb1 EST_DU_TYPE NOMBRE
  nb2 EST_DU_TYPE NOMBRE
DEBUT_ALGORITHME
  AFFICHER "Saisir deux nombres "
  LIRE nb1
  LIRE nb2
  SI ((nb1>0 ET nb2>0) OU (nb1<0 ET nb2<0)) ALORS
    DEBUT_SI
    AFFICHER "Le produit de ces deux nombres est de signe positif"
    FIN_SI
    SINON
      DEBUT_SINON
      AFFICHER "Le produit de ces deux nombres est de signe négatif"
      FIN_SINON
FIN_ALGORITHME
*/

#include <stdio.h>
int main ()
{
  float nb1,nb2;
  printf ("Saisir deux nombres successivement\n");
  scanf ("%f",&nb1);
  scanf ("%f",&nb2);
  if ((nb1<0 && nb2<0) || (nb1>0 && nb2>0))
  {
    printf (" le produit de %f et de %f est de signe positif\n", nb1,nb2);
  }
  else 
  {
    printf (" le produit de %f et de %f est de signe négatif\n", nb1,nb2);
  }
return (0);
}

