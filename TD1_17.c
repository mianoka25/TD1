/* *S=1/1! + 1/2! + 1/3! +….+1/N!*
VARIABLES
  n entier
  i entier
  f entier
  somme entier
DEBUT
  AFFICHER "Entrez la valeur de n pour avoir la somme S=1/1! + 1/2! + 1/3! +….+1/N!"
  LIRE n
  f←1
  s←0
  POUR (i←1;i<=n;i←i+1) ALORS
    f←f*i
    s←s+f
  FINPOUR
  AFFICHER "La somme de S=1/1! + 1/2! + 1/3! +….+1/N! est de"
  AFFICHER somme
FIN
*/
#include <stdio.h>
int main ()
{
  int n,i;
  float f,somme;
  printf ("Entrez un nombre N pour effectuer la somme de 1/1! + 1/2! + 1/3! +….+1/N! \n");
  scanf ("%d",&n);
  f=1;
  somme=0;
  for (i=1;i<=n;i++)
  {
    f=f*i;
    somme=somme+1/f;
  }
  printf ("La solution de la somme de 1/1! + 1/2! + 1/3! +….+1/%d! est %f \n ",n,somme);
return (0);
}
