/* *PGCD de deux nombres*
VARIABLES 
  nb1 entier
  nb2 entier
  a entier
  b entier
  reste entier
DEBUT
  AFFICHER "Saisir deux nombres pour connaitre leur PGCD"
  LIRE nb1
  LIRE nb2
  a=nb1
  b=nb2
  TANT QUE (nb2!=0) ALORS
    reste←nb1 mod nb2
    nb1←nb2
    nb2←reste
  FINTANTQUE
  AFFICHER "PGCD de a et b = "
FIN
*/
#include <stdio.h>
int main ()
{
  int nb1,nb2,a,b,reste;
  printf ("Saisir deux nombres pour connaitre leur PGCD\npremier nombre = ");
  scanf ("%d",&nb1);
  printf ("second nombre = ");
  scanf ("%d",&nb2);
  a=nb1;
  b=nb2;
  while (nb2!=0)
  {
    reste=nb1 % nb2;
    nb1=nb2;
    nb2=reste;
  }
  printf ("PGCD de %d et %d = %d\n",a,b,nb1);
  
return(0);
}
    
  
