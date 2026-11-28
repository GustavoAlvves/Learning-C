#include <stdio.h>

int main() {
    float salary, adjustment;
    printf("Enter your monthly salary: ");
    scanf("%f", &salary);
    printf("\nEnter the adjustment percentage: ");
    scanf("%f", &adjustment);
    printf("The value of your new salary is: %.1f", salary + salary * (adjustment / 100));
    return 0;
}
