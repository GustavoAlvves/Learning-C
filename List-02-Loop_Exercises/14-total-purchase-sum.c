#include <stdio.h>
int main()
{
    int s=0, i=1;
    printf("Enter the values of the selected products, enter 0 at the end to finish the sum:");
    do{scanf("%i", &i);
        s += i;} 
    while(i!= 0);
    printf("The total purchase value was: %i reais", s);
    return 0;
}
