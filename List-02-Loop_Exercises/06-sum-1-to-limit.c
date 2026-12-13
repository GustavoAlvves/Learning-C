#include <stdio.h>
int main()
{
    int i, s = 0;
    int limit_number;
    printf("Enter a limit number to sum from 1 to the entered number:");
    scanf("%i", &limit_number);
    for (i = 1; i <= limit_number; i++)
    {
        s += i;
    }
    printf("The result of the sum is: %i", s);
    return 0;
}
