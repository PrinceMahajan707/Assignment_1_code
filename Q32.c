#include <stdio.h>

int main()
{
    int n, i, x;
    int max, second;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 2)
    {
        printf("At least two numbers required");
        return 0;
    }

    printf("Enter number 1: ");
    scanf("%d", &max);

    second = max;

    for (i = 2; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &x);

        if (x > max)
        {
            second = max;
            max = x;
        }
        else if (x > second)
        {
            second = x;
        }
    }

    if (max == second)
        printf("No distinct second maximum");
    else
    {
        printf("Maximum = %d\n", max);
        printf("Second maximum = %d", second);
    }

    return 0;
}