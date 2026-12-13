#include <stdio.h>
int main()
{
    float i, s = 0;
    float limit_number;
    printf("Enter a limit number to sum from 1 to the entered number and find the average:");
    scanf("%f", &limit_number);
    for (i = 1; i <= limit_number; i++)
    {
        s += i;
    }
    printf("The average result is: %.1f", s / limit_number);
    return 0;
}
