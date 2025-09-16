#include <stdio.h>

int main()
{
  int percentage;
  printf("Please enter your percentage");
  scanf("%d", &percentage);
  if (percentage > 90)
  {
    printf("Excellent", percentage);
  }
  else if (percentage > 80)
  {
    printf("very good", percentage);
  }
  else if (percentage > 70)
  {
    printf("Good", percentage);
  }
  else if (percentage > 60)
  {
    printf("can do better", percentage);
  }
  else if (percentage >= 50)
  {
    printf("Average", percentage);
  }
  else if (percentage > 40)
  {
    printf("Below Average", percentage);
  }
  else if (percentage < 40)
  {
    printf("Fail", percentage);
  }

  return 0;
}