/* *échanges de valeurs de deux variables*
VARIABLES
  a EST_DU_TYPE CHAINE
  b EST_DU_TYPE CHAINE
  x EST_DU_TYPE CHAINE
DEBUT_ALGORITHME
  AFFICHER "Entrez les valeurs de a et b"
  LIRE a
  LIRE b
  x PREND_LA_VALEUR a
  a PREND_LA_VALEUR b
  b PREND_LA_VALEUR x
  AFFICHER "les nouvelles valeurs de a et b sont "
  AFFICHER a,b,c
FIN_ALGORITHME
*/
#include <stdio.h>
int main()
{
  float a,b,x;
  printf ("Entrez les valeurs de a et b successivement\n");
  scanf ("%f",&a);
  scanf ("%f",&b);
  x=a;
  a=b;
  b=x;
  printf ("les nouvelles valeurs de a et b sont a= %f et b=%f\n",a,b);
return( 0);
}
