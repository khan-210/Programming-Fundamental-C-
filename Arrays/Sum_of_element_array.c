#include <stdio.h>
int main(){
  int sum = 0;
  int arr[5];
  for(int i = 0;i<=4;i++){
    printf("Enter %dth index element : ",i);
    scanf("%d",&arr[i]);
  }
  for(int j=0; j<=4;j++){
    sum = sum +arr[j];
  }
  printf("%d",sum);
  return 0;
}