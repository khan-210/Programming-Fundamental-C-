#include <stdio.h>
int main ()
{

  int num;
  printf ("enter a number: ");
  scanf ("%d",&num);
  // geometric progression.
  //  1 2 4 8 16 32  ..... upto nth term
  // we use extra variables 
  int a = 1;

  for (int  i = 0; i <= num; i++)
  {
    printf("%d ",a);
    a = a*2;
  }
  
  return 0;
}