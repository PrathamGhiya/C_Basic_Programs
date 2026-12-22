#include <stdio.h>

void ele(int *arr, int n){
    for(int i=0;i<n;i++){
        printf("%d ",*(arr + i));
    }
}

int main(){
    int n;
    printf("Enter size of array: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter element %d: ",i+1);
        scanf("%d",&arr[i]);
    }
    ele(arr,n);
}