#include <stdio.h>

int main() {
    float salary, minimum_wage = 1621;
    printf("Enter your salary value to find out how many minimum wages (currently 1621) you earn: ");
    scanf("%f", &salary);
    printf("You earn %.1f minimum wages.", salary / minimum_wage);
    return 0;
}
