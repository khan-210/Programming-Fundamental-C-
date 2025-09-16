#include <stdio.h>
int main()
{
  int arr[5] = {2, 4, 6, 8, 10};
  arr[4] = 100; // {2,4,6,8,100}
  arr[1] = 7;   // {2,7,6,8,100}
  printf("The value of zero index integer array is : %d\n", arr[0]);
  printf("The value of first index integer array is : %d\n", arr[1]);
  printf("The value of second index  integer array is : %d\n", arr[2]);
  printf("The value of  third index integer array is : %d\n", arr[3]);
  printf("The value of forth index integer array is : %d\n", arr[4]);
 
printf("**************************************************************\n");

  char ch[3]= {'a','B','C'};
  printf("The value of zero index  character array is : %c\n",ch[0]);
  printf("The value of  first index character array is : %c\n",ch[1]);
  printf("The value of second index  character array is : %c\n",ch[2]);

 printf("**************************************************************\n");

  float x[4]={2.14,4.78,98.99,76.55};
  printf("The value of zero index  float array is : %f\n",x[0]);
  printf("The value of first index  float array is : %f\n",x[1]);
  printf("The value of second index  float array is : %f\n",x[2]);
  printf("The value of third index float array is : %f\n",x[3]);

  printf("**************************************************************");


  return 0;
}