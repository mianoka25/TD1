/* *somme de 1 à N*
VARIABLES
  n EST_DU_TYPE NOMBRE
  i EST_DU_TYPE NOMBRE
  somme EST_DU_TYPE NOMBRE
DEBUT_ALGORITHME
  AFFICHER "Saisir un nombre n"
  LIRE n
  somme PREND_LA_VALEUR 0
  POUR i ALLANT_DE 1 A n
    DEBUT_POUR
    somme PREND_LA_VALEUR somme + i
    FIN_POUR
  AFFICHER "La somme de 1 au nombre n saisi est "
  AFFICHER somme
FIN_ALGORITHME
*/
#include <stdio.h>
int main ()
{
  int n,i,somme;
  printf ("Pour effectuer la somme de 1 à N, veuillez entrer une valeur de N\n");
  scanf ("%d",&n);
  somme=0;
  for (i=1;i<=n;i++)
  {
    somme=somme+i;
  }
  printf ("La somme de 1 au nombre %d est %d \n",n,somme);
return(0);
}
