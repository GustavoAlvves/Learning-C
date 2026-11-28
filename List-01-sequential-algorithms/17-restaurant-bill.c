#include <stdio.h>

int main() {
    float bill;
    printf("Enter the value of your restaurant bill: ");
    scanf("%f", &bill);
    printf("The total value of the bill with the addition is %.1f.", bill + bill * 0.1);
    return 0;
}
