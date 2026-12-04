#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    (ch >= 'a' && ch <= 'z') ?
    printf("Lowercase letter") :
    printf("Not a lowercase letter");

    return 0;
}