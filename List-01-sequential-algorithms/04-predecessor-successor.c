#include <stdio.h>
int main(){
    int integer_number;
    printf("Enter an integer number to print its predecessor and its successor:");
    scanf("%d", &integer_number);
    printf("%d %d", integer_number - 1, integer_number + 1);
    return 0;
}
