#include <stdio.h>
int main(){
    float grade_one, grade_two;
    printf("Enter the grades of the subject to receive the average:");
    scanf("%f%f", &grade_one, &grade_two);
    printf("Your average is:%1.f", (grade_one+grade_two) /2);
    return 0;
}
