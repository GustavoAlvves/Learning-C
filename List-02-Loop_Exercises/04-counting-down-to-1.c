#include <stdio.h>
int main()
{
    int i;
    printf("Enter a number to count down to 1:");
    scanf("%d", &i);
    for (i; i >= 1; i--)
    {
        printf("%d\n", i);
    }
    return 0;
}
