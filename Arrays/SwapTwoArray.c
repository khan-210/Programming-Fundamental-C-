#include<stdio.h>
void fun(int x[]){
   int temp = x[0];
   x[0]=x[1];
   x[1]=temp;
  return;
}
