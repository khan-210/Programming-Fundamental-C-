#include <stdio.h>
int power (int x, int y){
  if(y == 0) return 1;//base case

  if(y == 1) return x; // base case

  int p = power(x,y/2);// function call

  if(y % 2 == 0 ) return p * p;// return type

  else return p * p * x;// return type
    
}
int main(){
  int a;
  printf("Enter  base : ");
  scanf("%d",&a);
  
  int b;
  printf("Enter  power : ");
  scanf("%d",&b);

  int result = power(a,b);
  printf("%d",result);
  return 0;
}