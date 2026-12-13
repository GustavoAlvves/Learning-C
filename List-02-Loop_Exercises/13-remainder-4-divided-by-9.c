#include <stdio.h>
int main()
{
    int k, i, n;
    printf("Enter a start number of the sequence to find the list of numbers that when divided by nine have remainder 4, between it and the next number (end of the sequence):");
    scanf("%i", &k);
    printf("Enter the last number of the sequence: ");
    scanf("%i", &n);
    do
    {
        if(k % 9 == 4)
        {printf("%i has remainder 4 when divided by 9.\n", k);}
        k++;
    } while (k <= n);
    return 0;
}
