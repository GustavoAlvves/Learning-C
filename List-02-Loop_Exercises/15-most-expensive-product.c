#include <stdio.h>
int main()
{
    int product[50] = {1};
    int s = 0,a, i = 0, expensive=0;
    printf("Enter the values of the selected products, enter 0 at the end to finish the sum:");
    do
    {
        scanf("%i", &product[i]);
        s += product[i]; i++;
    } while (product[i-1] != 0); 
    printf("The total purchase value was: %i reais", s);
    for (i = 0; i < 50; i++)
    {
        a = product[i];
        if (a > expensive)
        {
            expensive = a;
        }
    }
    printf("\n The most expensive product was: %i reais", expensive);
    return 0;
}
