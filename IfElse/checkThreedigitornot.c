#include<stdio.h>
int main()
{
  int num;
  printf ("enter a number : ");
  scanf ("%d",&num);

  if (num >99 && num <1000)
  {
    printf("three digit number \n ");
  }
  else { 
   printf("two digit number \n");
  }
  
  return 0;
}