/* *Factoriel d'un nombre n*
VARIABLES
  n EST_DU_TYPE NOMBRE
  i EST_DU_TYPE NOMBRE
  f EST_DU_TYPE NOMBRE
DEBUT_ALGORITHME
  AFFICHER "Dans le but de calculer n!, veuillez entrer une valeur pour n"
  LIRE n
  f PREND_LA_VALEUR 1
  POUR i ALLANT_DE 1 A n
    DEBUT_POUR
    f PREND_LA_VALEUR f*i
    FIN_POUR
  AFFICHER "le factoriel du nombre saisi est "
  AFFICHER f
FIN_ALGORITHME
*/
#include<stdio.h>
int main ()
{
  float n,i,f;
  printf ("Dans le but de calculer n!, veuillez entrer une valeur pour n\n");
  scanf ("%f",&n);
  f=1;
  for (i=1;i<=n;i++)
  {
    f=f*i;
  }
  printf ("le factoriel du nombre saisi est %f\n",f);
return (0); 
}
