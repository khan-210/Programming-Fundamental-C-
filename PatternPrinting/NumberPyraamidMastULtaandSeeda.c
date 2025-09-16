#include <stdio.h>

int main()
{
    int num;
    printf("enter a number :");
    scanf("%d", &num);

    
    int noInLi = num;
    int nsp = 1;
    int a = 1;
    // First loop to print increasing numbers (1 to 4)
    for (int i = 1; i <= 4; i++)
    {
        printf("%d", i);
    }

    // Second loop to print decreasing numbers (3 to 1)
    for (int i = 3; i >= 1; i--)
    {
        printf("%d", i);
    }

    printf("\n"); // To move to the next line after printing the pattern

    for (int i = 1; i <= num + 1; i++)
    {
        for (int j = 1; j <= nsp; j++)
        {
            printf(" ");
            a++;
        }
        for(int k = num; k <= 1; k--)
        {
            printf("%d",a);
            a--;
        }
        noInLi--;
        nsp++;
        printf("\n");
    }

    return 0;
}//not solve  and understanding.
