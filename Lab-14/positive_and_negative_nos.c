#include <stdio.h>
int main(){
    int n, positive=0, negative=0, zero=0;
    printf("Enter how many numbers u want to enter: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter arr[%d]: ",i);
        scanf("%d",&arr[i]);
        if(arr[i]<0) negative++;
        else if(arr[i]>0) positive++;
        else zero++;
    }
    printf("\nNo. of Positive integers is %d",positive);
    printf("\nNo. of Negative integers is %d",negative);
    printf("\nNo. of Zeros are %d",zero);
}