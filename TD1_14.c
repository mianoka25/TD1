/* *la somme 1/1+1/2+1/3...+1/N*
VARIABLES
  n EST_DU_TYPE NOMBRE
  i EST_DU_TYPE NOMBRE
  somme EST_DU_TYPE NOMBRE
DEBUT_ALGORITHME
  AFFICHER "Afin de calculer la somme 1/1+1/2+1/3...+1/N, saisir N"
  LIRE n
  somme PREND_LA_VALEUR 0
  POUR i ALLANT_DE 1 A n
    DEBUT_POUR
    somme PREND_LA_VALEUR somme +1/i
    FIN_POUR
  AFFICHER "la somme est s= "
  AFFICHER somme
FIN_ALGORITHME
*/
#include <stdio.h>
int main()
{
  float n,i,somme;
  printf ("Pour effectuer la somme de 1/1+1/2+1/3...+1/N, veuillez entrer une valeur de N\n");
  scanf ("%f",&n);
  somme=0;
  for (i=1;i<=n;i++)
  {
    somme=somme+(1/i);
  }
  printf ("La somme de 1/1+1/2+1/3...+1/%f est %f \n",n,somme);
return(0);
}
