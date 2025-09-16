#include <stdio.h>
int main ()
{
  int num;
  printf ("enter a num");
  scanf ("%d",&num);
  for (int i = 2;i <= num-1;i++)
  {
    if (num%2==0)
    {
      printf ("number is composite:");
      break;

    }
    else {
      printf("prime number \n");
      break;
    }
    
  }
  printf ("\ncode is over.");
  return 0;
}