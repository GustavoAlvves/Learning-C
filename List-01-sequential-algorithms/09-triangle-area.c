#include <stdio.h>
int main(){
    float base, height;
    printf("Enter the base and height of the triangle to receive the area:");
    scanf("%f%f", &base, &height);
    printf("the triangle has %1.f of area", base*height/2);
    return 0;
}
