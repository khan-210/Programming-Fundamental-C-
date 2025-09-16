#include <stdio.h>
int main()
{
  int arr[8]={1,2,3,4,5,6,7,8};
  int max = arr[0];
  int secondmax = arr[0];
  for(int i = 0;i <= 7;i++){
    if(max < arr[i]){
      max = arr[i];
    }

  }
  for(int j = 0;j <= 7;j++){
    if(arr[j] != max && secondmax < arr[j]){
      secondmax = arr[j];
    }
  }
  printf("%d",secondmax);
  return 0;
}