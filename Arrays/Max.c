#include <stdio.h>
#include <limits.h>
int main(){
  int arr[7]={1,2,4,8,19,6,12};
 // int max = -1;//ye line kabi kabi ghalat hojaty hai
// int max = INT_MIN;//this is also correct .
  int max = arr[0];//this is also correct .
  for(int i = 0;i<= 6;i++){
    if(max < arr[i]){
      max = arr[i];
    }
  }
printf("%d",max);
  return 0;
}