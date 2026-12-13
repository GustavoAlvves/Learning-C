#include <stdio.h>
int main()
{
    int k, n;
    printf("Enter a start number of the sequence to find the list of numbers divisible by two or three between it and the next number (end of the sequence):");
    scanf("%i", &k);
    printf("Enter the last number of the sequence: ");
    scanf("%i", &n);
    do
    {
        if (k % 2 == 0 && k % 3 == 0)
        {
            printf("%i is divisible by 2 and by 3\n", k);
        }
        else if (k % 2 == 0)
        {
            printf("%i is divisible by 2\n", k);
        }
        else if (k % 3 == 0)
        {
            printf("%i is divisible by 3\n", k);
        }

        k++;
    } while (k <= n);
    return 0;
}
