#include <stdio.h>
int main()
{
  int num;
  printf("enter a number : ");
  scanf("%d", &num);

  for (int i = 1; i <= num; i++) // no of lines / rows
  {
    for(int j = 1; j<=num; j++) // no of column 
    {
      printf("%d ",j);
    }
     
    printf("\n");

  }

    return 0;
}