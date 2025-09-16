#include <stdio.h>
int main ()
{
  int num;
  printf ("enter a num");
  scanf ("%d",&num);
  int a=0;
  for (int i = 2;i <= num-1;i++)
  if (num%i==0)
  {
    a=i;
    break;
  }
  if (num==1) printf ("1 is not prime or composite");
  else if (a==0) printf ("the number is prime \n");
  else printf ("the number is composite\n");
  
  
  
  
  

    
  return 0;
}