#include <stdio.h>
int min(int a,int b){
  int min;
  if(a<b) min = a;
  else min = b;
}
int gcd(int a,int b)
{
  int hcf;
  for(int i =min(a,b); i >=1;i--)
  {
    if(a % i == 0 && b % i ==0){
      hcf = i;
      break;
    }
  }
  return hcf;
}
int main()
{
  int a;
  printf("enter 1st number : ");
  scanf("%d",&a);
  int b;
  printf("enter 2nd number : ");
  scanf("%d",&b);

  int hcf = gcd(a,b);
  printf("the hcf of two number is : %d",hcf);
  return 0;
}