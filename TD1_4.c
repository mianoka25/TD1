
/* *somme et moyennes de deux notes*
VARIABLES
  note1 EST_DU_TYPE NOMBRE
  note2 EST_DU_TYPE NOMBRE
  s EST_DU_TYPE NOMBRE
  m EST_DU_TYPE NOMBRE
DEBUT_ALGORITHME
  AFFICHER "Saisir deux nombres réels"
  LIRE note1
  LIRE note2
  s PREND_LA_VALEUR note1+note2
  AFFICHER "La somme de ces deux nombres est "
  AFFICHER* s
  m PREND_LA_VALEUR s/2
  AFFICHER "La moyenne de ces deux nombres est "
  AFFICHER m
FIN_ALGORITHME
*/
#include<stdio.h>
int main ()
{
  float note1,note2,s,m;
  printf ("Saisir les deux notes\n");
  scanf ("%f",&note1);
  scanf ("%f",&note2);
  s=note1+note2;
  m=s/2;
  printf ("somme des deux nombres saisies=%f\n",s);
  printf ("moyenne des deux nombres saisies=%f\n",m);
return(0);
}

