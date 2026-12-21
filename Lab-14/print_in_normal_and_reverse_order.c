#include<stdio.h>
int main(){
    int n;
    printf("Enter how many numbers you want to enter: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter arr [%d]: ",i);
        scanf("%d",&arr[i]);
    }
    printf("Original Order: ");
    for(int i=0;i<n;i++){   
        printf("%d ",arr[i]);
    }
    printf("\nReverse Order: ");
    for(int i=n-1;i>=0;i--){
        printf("%d ",arr[i]);
    }
}