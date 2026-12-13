#include <stdio.h>
int main(){
    int n, s=1;
printf("Enter a number to find its factorial: ");
scanf("%i", &n);
for(n; n>0; n--){
    s *=n;
}
printf("%i", s);
    return 0;
}
