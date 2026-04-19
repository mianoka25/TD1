/*
VARIABLES
  n EST_DU_TYPE NOMBRE
  i EST_DU_TYPE NOMBRE
  somme EST_DU_TYPE NOMBRE
DEBUT_ALGORITHME
  AFFICHER "Pour calculer s=1 + 10 + 10^2+ ….+ 10^N , veuillez saisir une valeur de N"
  LIRE n
  somme PREND_LA_VALEUR 0
  POUR i ALLANT_DE 0 A n
    DEBUT_POUR
    somme PREND_LA_VALEUR somme + (10^i)
    FIN_POUR
  AFFICHER "s= "
  AFFICHER somme
FIN_ALGORITHME
*/
#include <stdio.h>
#include <math.h>
int main ()
{
  float n,i,somme;
  printf("Pour calculer s=1 + 10 + 10^2+ ….+ 10^N , veuillez saisir une valeur de N\n");
  scanf ("%f",&n);
  somme=0;
  for (i=0;i<=n;i++)
  {
    somme=somme+ pow(10,i);
  }
  printf ("La somme de 1 + 10 + 10^2+ ….+ 10^%f est de %f \n",n,somme);
return (0);
  
}
