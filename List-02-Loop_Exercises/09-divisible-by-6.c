#include <stdio.h>
int main()
{
    int i;
    for (i = 1; i <= 20; i++)
    {
        if (i % 6 == 0)
        {
            printf("%i is divisible by 6\n", i);
        }
    }
    return 0;
}
