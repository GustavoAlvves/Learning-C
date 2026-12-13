#include <stdio.h>
int main(){
    int a,b,c;
    printf("Enter a number to be the base and a number to be the exponent:");
scanf("%i", &a);
c=a;
fflush(stdin);
scanf("%i", &b);
for(b; b>1; b--){
    c*=a;
}
printf("Your number raised to the power is equal to %i.", c);
    return 0;
}
