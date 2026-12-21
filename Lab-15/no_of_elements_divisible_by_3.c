#include <stdio.h>
int main(){
    int n, count=0;
    printf("Enter how many elements u want to enter: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter element %d: ",i);
        scanf("%d",&arr[i]);
        if(arr[i]%3==0) count++;
    }
    printf("\nNumber of elements divisible by 3 is: %d",count);
}