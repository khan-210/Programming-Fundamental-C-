#include <stdio.h>
int fibonacci(int x){
  if(x == 1 || x == 2) return 1;
  int ans1 = fibonacci(x-1);
  int ans2 = fibonacci(x-2);
  int answer = ans1+ans2;
  return answer;
}
int main()
{
  int n;
  printf("Enter a number : ");
  scanf("%d",&n);
  int f = fibonacci(n);
  printf("%d",f);


  return 0;
}