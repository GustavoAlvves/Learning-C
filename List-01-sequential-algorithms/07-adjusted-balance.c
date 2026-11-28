#include <stdio.h>
int main(){
    float balance;
    printf("Enter your investment balance to receive it updated with the 8 percent adjustment: ");
    scanf("%f", &balance);
    printf("the adjusted balence is:%1.f", balance+balance*0.08);
    return 0;
}
