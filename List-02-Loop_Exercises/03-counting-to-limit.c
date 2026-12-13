#include <stdio.h>
int main()
{
    int i, limit_number;
    printf("Enter a limit number to stop the program counting:");
    scanf("%d", &limit_number);
    for(i=1; i<=limit_number; i++){
    printf("%i\n", i);
    }
    return 0;
}
