#include <stdio.h>
void pre_in_post(int x)
{
  if (x == 0)    return;
  printf("Pre %d \n", x);
  pre_in_post(x - 1);
  printf("In %d \n", x);
  pre_in_post(x - 1);
  printf("Post %d \n", x);
  return;
}
int main()
{
  int num;
  printf("Enter a number : ");
  scanf("%d", &num);
  pre_in_post(num);
  return 0;
}