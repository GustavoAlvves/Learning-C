#include <stdio.h>
int main(){
    float base, height;
    printf("Enter the base and height of the rectangle to receive the area:");
    scanf("%f%f", &base, &height);
    printf("the rectangle has %1.f of area", base*height);
    return 0;
}
