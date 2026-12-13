#include <stdio.h>
int main()
{
    float i, s = 0;
    float limit_number, start_number;
    printf("Enter a start number to sum all numbers between it and the next number:");
    scanf("%f", &start_number);
    fflush(stdin);
    printf("Enter a limit number to sum from %.1f to the entered number and find the average:", start_number);
    scanf("%f", &limit_number);
    fflush(stdin);
    if (start_number < limit_number)
    {
        for (start_number; start_number <= limit_number; start_number++)
        {
            s += start_number;
        }
        printf("The average result is: %.1f", s / limit_number);
    }
    else if (limit_number <= start_number)
    {
        printf("Start number is greater than the final number. Enter it correctly next time.");
    }
    return 0;
}
