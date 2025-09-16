#include <stdio.h>
int sum(int x){
  if(x == 1||x == 0) return x;
  int addRec = x + sum (x - 1);
  return addRec;
}
int main()
{
  int n;
  printf("enter a number : ");
  scanf("%d",&n);
  int Addition = sum(n);
  printf("%d",Addition);

  return 0;
}