#include <stdio.h>
#include<math.h>
int main()
{
  int a;
  printf("enter the value of a : ");
  scanf("%d",&a);
  int b;
  printf("enter the value of b : ");
  scanf("%d",&b);

  a = a + b;
  b = a - b;
  a = a - b;

  printf("The value of a is : %d",a);
  printf("The value of b is : %d",b);

 
 
  return 0;
}