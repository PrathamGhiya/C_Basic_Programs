#include <stdio.h>
#include <math.h>
int main(){
    int n, sum=0, product=1, geometric_mean=0 ,harmonic_mean=0;
    float reciprocal_sum=0; 
    printf("Enter how many numbers u want to enter: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter arr[%d]: ",i);
        scanf("%d",&arr[i]);
        sum+=arr[i];
        product*=arr[i];
        reciprocal_sum+=(float)1/arr[i];
    }
    printf("\nAverage is %.2f", (float)sum/n);
    printf("\nGeometric Mean is %.2f",pow(product,(1.0/n)));
    printf("\nHarmonic Mean is %.2f",n/reciprocal_sum);
}
