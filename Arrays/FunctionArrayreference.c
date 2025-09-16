#include<stdio.h>
void fun(int x[]){
  x[2]=89;
  return;
}
int main(){
  int arr[4]={1,2,3,4};
  printf("%d\n",arr[2]);
  fun(arr);
  printf("%d",arr[2]);

  return 0;
}