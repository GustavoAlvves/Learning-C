#include <stdio.h>
int main()
{
    int i, s = 0;
    for (i = 1; i <= 10; i++)
    {
        s += i;
    }
    printf("The sum from 1 to 10 is: %i", s);
    return 0;
}
