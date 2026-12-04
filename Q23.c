#include <stdio.h>

int main()
{
    int base, exp, i;
    int result = 1;

    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exp);

    if (exp < 0)
    {
        printf("Enter a non-negative exponent");
        return 0;
    }

    for (i = 1; i <= exp; i++)
    {
        result = result * base;
    }

    printf("Power = %d", result);

    return 0;
}