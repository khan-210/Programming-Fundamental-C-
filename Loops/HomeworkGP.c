#include <stdio.h>
int main ()
{

  int num;
  printf ("enter a number: ");
  scanf ("%d",&num);
  // geometric progression.
  //  3  12 48   ..... upto nth term
  // we use extra variables 
  int a = 3;

  for (int  i = 0; i <= num; i++)
  {
    printf("%d ",a);
    a = a*4;
  }
  
  return 0;
}