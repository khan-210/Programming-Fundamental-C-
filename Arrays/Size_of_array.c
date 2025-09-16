#include <stdio.h>
int main(){
  int n;
  printf("Enter the size of array : ");
  scanf("%d",&n);
  int arr[n];
  for(int i = 0;i<=4;i++){
    printf("Enter %dth index element : ",i);
    scanf("%d",&arr[i]);
  }
  for(int j=0; j<=4;j++){
    printf("%d ",arr[j]);
  }
  return 0;
}