#include <stdio.h>
int main()
{
    int product[50] = {1};
    int i =0;
    int s = 0,a,b, expensive=0, cheapest=1000000;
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
     for (i = 0; i < 50; i++)
    {
        if (product[i]!=0){
        b = product[i];
        if (b < cheapest )
        {
            cheapest = b;
        }
    }
    }
    printf("\nThe cheapest product was: %i reais", cheapest);
    return 0;
}
