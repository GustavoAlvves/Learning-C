#include <stdio.h>
int main()
{
    int i, n;
    printf("Enter a number to find all numbers divisible by 6 between it and 1: ");
    scanf("%i", &n);
    for (i = 1; i <= n; i++)
    {
        if (i % 6 == 0)
        {
            printf("%i is divisible by 6\n", i);
        }
    }
    return 0;
}
