#include <stdio.h>
int main ()
{

  int num;
  printf ("enter a number: ");
  scanf ("%d",&num);

  // 4 7 10 13 16 19 22 ..... upto nth term
  // we use extra variables 
  int a = 4;

  for (int  i = 0; i <= num; i++)
  {
    printf("%d ",a);
    a = a+3;
  }
  
  // 1 3 5 7 9 ..... upto nth term
  // hum ye tariqa use karny wale hain aik aur variable istemaal karty hai 
int num1;
  printf ("enter a number: ");
  scanf ("%d",&num1);

 int a1 = 1;

  for (int  i = 0; i <= num; i++)
  {
    printf("%d ",a1);
    a1 = a1+2;
  }
  
  return 0;
}