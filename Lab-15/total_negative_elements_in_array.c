#include <stdio.h>
int main(){
    int n, count=0;
    printf("Enter how many elements u want to enter: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter number %d: ",i+1);
        scanf("%d",&arr[i]);
        if(arr[i]<0) count++;
    }
    printf("\nNegative number = %d",count);
}