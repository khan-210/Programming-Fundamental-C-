#include <stdio.h>
int fabonacci(int x){
  int a = 1; 
  int b = 1;
  int sum = 1;
  for(int i = 1; i <= x-2; i++){
    sum = a + b;
    a = b;
    b = sum;
  }
  printf("The %dth fabonacci number is : %d",x,sum);
  return sum;
}
int main()
{
  int n;
  printf("enter the number one: ");
  scanf("%d", &n);
  int result = fabonacci(n);
 // printf("The fabonacci number is : %d",result);


  return 0;
}