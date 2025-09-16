#include <stdio.h>
#include<math.h>
int main()
{
  int x = 5;
  int* a = &x;
  printf("%d\n",x);
  printf("%p\n",&x);//print the address of variable without pointer 
  printf("%p\n",a);// print the address use of pointer.

 
 
  return 0;
}