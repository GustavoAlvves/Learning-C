#include <stdio.h>
int main()
{
    int integer_one, integer_two;
    printf("Enter two integer numbers to print their sum:");
    scanf("%d %d", &integer_one, &integer_two);
    printf("sum:%d", integer_one + integer_two);
    return 0;
}
