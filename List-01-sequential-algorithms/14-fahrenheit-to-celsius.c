#include <stdio.h>

int main() {
    float fahrenheit, celsius;
    printf("Enter the temperature in Fahrenheit to find the equivalent in Celsius: ");
    scanf("%f", &fahrenheit);
    celsius = (fahrenheit - 32) * 5 / 9;
    printf("The equivalent in Celsius is %.1f degrees.", celsius);
    return 0;
}
