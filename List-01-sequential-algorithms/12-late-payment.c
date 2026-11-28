#include <stdio.h>

int main() {
    float value, delay_time, rate;
    printf("Enter the value of the late payment: ");
    scanf("%f", &value);
    fflush(stdin);
    printf("Enter the delay time: ");
    scanf("%f", &delay_time);
    fflush(stdin);
    printf("Enter the rate number: ");
    scanf("%f", &rate);
    fflush(stdin);
    printf("The value of the late payment is: %1.f", value + (value * (rate / 100) * delay_time));
    return 0;
}
