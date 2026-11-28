#include <stdio.h>

int main() {
    float fahrenheit, celsius;
    printf("Enter the temperature in Celsius to find the equivalent in Fahrenheit: ");
    scanf("%f", &celsius);
    fahrenheit = (celsius / 5 * 9 + 32);
    printf("The equivalent in Fahrenheit is %.1f degrees.", fahrenheit);
    return 0;
}
