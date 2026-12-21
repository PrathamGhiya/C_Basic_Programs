#include <stdio.h>
int main(){
    int n, search, flag=0;
    printf("Enter how many elements u want to enter: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter element %d: ",i+1);
        scanf("%d",&arr[i]);
    }
    printf("Which element of array do u want to search? ");
    scanf("%d",&search);
    for(int i=0;i<n;i++){
        if(arr[i]==search){
            printf("\nFound at index %d",i);
            flag=1;
        }
    }
    if(flag){
        printf("\nNot Found!");
    }
}