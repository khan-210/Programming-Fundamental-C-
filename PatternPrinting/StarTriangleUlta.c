#include <stdio.h>
int main()
{ 
  int num;
  printf("enter a number : ");
  scanf("%d",&num);
  // 1) no of lines
  // 2) no of line what is happening
  // 3)

  for(int i = 1; i <= num; i++) // now rows
  {
    for(int j = num; j >= i; j--) // no of columns
    {
      printf("* ");
    }
    printf("\n");

  }



  return 0;
}