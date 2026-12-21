#include <stdio.h>
int main(){
    int n, max, min, sum=0;
    printf("Enter how many numbers u want to enter: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter arr[%d]: ",i);
        scanf("%d",&arr[i]);
        if(i==0){
            max = arr[i];
            min = arr[i];
        }
        if(arr[i]>max) max = arr[i];
        else if(arr[i]<min) min = arr[i];
        sum += arr[i];
    }
    printf("\nMaximum is %d",max);
    printf("\nMinimum is %d",min);
    printf("\nSum is %d",sum);
    printf("\nAverage is %.2f",(float)sum/n);
} 