#include <stdio.h>
int main()
{
  int a;
  printf("enter a first  number");
  scanf("%d", &a);

  int b;
  printf("enter a second  number");
  scanf("%d", &b);

  int c;
  printf("enter a  third number");
  scanf("%d", &c);
  
  if (a<b && a<c) 
  {
    printf ("%d is the smallest",a);
  }
  else if (b<a && b<c)
  {
    printf ("%d is the  smallest number",b);
  }
  else if (c<a && c<b)
  {
    printf ("%d is the smallest ",c);
  }
  
 
  
  

  return 0;
}