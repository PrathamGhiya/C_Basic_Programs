#include <stdio.h>

float SI(int *pa,float *ri, int *tp){
    return (*pa * *ri * *tp)/100;
}

int main(){
    int p,t;
    float r;
    printf("Enter principal amount: ");
    scanf("%d",&p);
    printf("Enter ROI: ");
    scanf("%f",&r);
    printf("Enter Time period: ");
    scanf("%d",&t);
    printf("Simple Interest is: %.2f",SI(&p,&r,&t));
}