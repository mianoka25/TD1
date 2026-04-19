/* *afficher le maximum de trois nombres*
VARIABLES
  n EST_DU_TYPE LISTE
  max EST_DU_TYPE NOMBRE
  i EST_DU_TYPE NOMBRE
DEBUT_ALGORITHME
  AFFICHER "Saisir les trois nombres"
  LIRE t[0]
  LIRE t[1]
  LIRE t[2]
  max PREND_LA_VALEUR t[0]
  POUR i ALLANT_DE 0 A 2
    DEBUT_POUR
    SI (t[i]>max) ALORS
      DEBUT_SI
      max PREND_LA_VALEUR t[i]
      FIN_SI
    FIN_POUR
  AFFICHER "maximum="
  AFFICHER max
FIN_ALGORITHME
*/
#include <stdio.h>
int main()
{
  float t[3],max;
  int i;
  printf ("Saisir les trois nombres à comparer\n");
  scanf ("%f",&t[0]);
  scanf ("%f",&t[1]);
  scanf ("%f",&t[2]);
  max= t[0];
  for (i=0;i<=2;i++)
  {
    if (t[i]>max)
    {
      max = t[i];
    }
  }
  printf ("Le maximum des trois nombres est %f \n",max);
return(0);
}

