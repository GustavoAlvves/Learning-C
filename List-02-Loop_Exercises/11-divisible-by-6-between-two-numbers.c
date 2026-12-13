#include <stdio.h>
int main()
{
    int k, i, n;
    printf("Enter a start number of the sequence to find the list of numbers divisible by six between it and the next number (end of the sequence):");
    scanf("%i", &k);
    printf("Enter the last number of the sequence: ");
    scanf("%i", &n);
    do
    {
        if (k % 6 == 0)
        {
            printf("%i is divisible by 6\n", k);
        }
        k++;
    } while (k <= n);
    return 0;
}
