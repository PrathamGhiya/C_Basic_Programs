#include <stdio.h>
int main(){
    int n, sum=0, count=0;
    float avg=0;
    printf("Enter how many numbers u want to enter: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter a no.: ");
        scanf("%d",&arr[i]);
        sum += arr[i];
    }
    avg = (float)sum/n;
    for(int i=0;i<n;i++){
        if(arr[i]>avg) count++;
    }
    printf("\nNumbers greater than the average of array is %d",count);
}