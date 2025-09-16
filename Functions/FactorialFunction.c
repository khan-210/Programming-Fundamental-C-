#include <stdio.h>
int factorial(int f)
{
  int fact=1;
  for(int i = 1; i<=f;i++)
   {
    fact  = fact * i;
    printf("The factorial of %d is : %d \n",i,fact);
   }
   return fact;
  
}
int main()
{
  int n;
  printf("enter a number : ");
  scanf("%d",&n);
 int ans = factorial(n);
// printf ("%d ", ans);
  
  return 0;
}