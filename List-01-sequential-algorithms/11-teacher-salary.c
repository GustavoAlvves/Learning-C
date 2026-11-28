#include <stdio.h>

int main() {
    float salary, hourly_rate, classes, INSS;
    printf("Enter the value per class hour: ");
    scanf("%f", &hourly_rate);
    printf("\nEnter the number of classes given per month: ");
    scanf("%f", &classes);
    printf("\nEnter the INSS discount percentage: ");
    scanf("%f", &INSS);
    salary = hourly_rate * classes;
    salary -= (salary * INSS / 100);
    printf("Your salary is: %.1f", salary);
    return 0;
}
