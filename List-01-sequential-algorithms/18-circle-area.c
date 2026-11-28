#include <stdio.h>

int main() {
    float radius;
    printf("Enter the radius value to get the area (considering pi = 3.14): ");
    scanf("%f", &radius);
    printf("The area of the circle is %.1f.", radius * radius * 3.14);
    return 0;
}
