#include <stdio.h>

int f1(int base, int power){
    if(power==0) return 1;
    return base*f1(base,power-1);
}

int main(){
    int base, power;
    printf("Enter the base: ");
    scanf("%d",&base);
    printf("Enter the power: ");
    scanf("%d",&power);
    printf("%d^%d is %d",base,power,f1(base,power));
}