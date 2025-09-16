#include <stdio.h>
#include <limits.h>
int main()
{
  
  int arr[7] = {1, 2, 4, -8, 19, 6, 12};
  int min = arr[0];
  for (int i = 0; i <= 6; i++)
  {
    if (min > arr[i])
    {
      min = arr[i];
    }
  }
  printf("%d", min);
  return 0;
}