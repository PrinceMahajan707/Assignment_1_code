#include <stdio.h>

int main()
{
    int n, i;
    float x, y, power = 1;

    printf("Enter x and n: ");
    scanf("%f %d", &x, &n);

    if (n == 1)
        y = 1 + x;

    else if (n == 2)
        y = 1 + x / n;

    else if (n == 3)
    {
        for (i = 1; i <= n; i++)
        {
            power = power * x;
        }

        y = 1 + power;
    }

    else if (n > 3 || n < 1)
        y = 1 + n * x;

    printf("Y(x,n) = %.2f", y);

    return 0;
}