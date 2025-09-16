#include <stdio.h>
int main()
{
  int num;
  printf("enter a num");
  scanf("%d", &num);
  for (int i = 1; i <= num; i++)
  {
    if (i % 2 == 0)
    {
      continue;
    }

    printf("%d ", i);
  }

return 0;
}
