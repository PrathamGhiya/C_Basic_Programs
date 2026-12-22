#include <stdio.h>

int find(int a, int b, int *max, int *min){
    if(a > b){
        *max = a;
        *min = b;
    }
    else{
        *max = b;
        *min = a;
    }
}

int main(){
    int a,b,maximum,minimum;
    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);
    find(a,b,&maximum,&minimum);
    printf("Max is %d and Min is %d",maximum,minimum);
}