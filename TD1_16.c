/* *S=1! + 2! + 3! +…. +N!*
VARIABLES
  n entier
  i entier
  f entier
  somme entier
DEBUT
  AFFICHER "Entrez la valeur de n pour avoir la somme 1! + 2! + 3! +…. +N!"
  LIRE n
  f←1
  s←0
  POUR (i←1;i<=n;i←i+1) ALORS
    f←f*i
    s←s+f
  FINPOUR
  AFFICHER "La somme de 1! + 2! + 3! +…. +N! est de"
  AFFICHER somme
FIN
*/
#include <stdio.h>
int main ()
{
  int n,i,f,somme;
  printf ("Entrez un nombre N pour effectuer la somme de 1! + 2! + 3! +…. +N! \n");
  scanf ("%d",&n);
  f=1;
  somme=0;
  for (i=1;i<=n;i++)
  {
    f=f*i;
    somme=somme+f;
  }
  printf ("La solution de la somme de 1! + 2! + 3! +…. +%d est %d \n ",n,f);
return (0);
}
