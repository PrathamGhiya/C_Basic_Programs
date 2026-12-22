#include <stdio.h>

void swap(int arr1[], int arr2[], int size){
    for(int i=0;i<size;i++){
        int temp = arr1[i];
        arr1[i] = arr2[i];
        arr2[i] = temp;
    }
}

int main(){
    int arr1[5] = {1,2,3,4,5}, arr2[5] = {6,7,8,9,10};
    printf("\n\nBefore Swapping,");
    printf("\nArray 1 elements are...");
    for(int i=0;i<5;i++){
        printf("\narr1[%d] = %d",i,arr1[i]);
    }
    printf("\nArray 2 elements are...");
    for(int i=0;i<5;i++){
        printf("\narr2[%d] = %d",i,arr2[i]);
    }

    swap(arr1,arr2,5);

    printf("\n\nAfter Swapping,");
    printf("\nArray 1 elements are...");
    for(int i=0;i<5;i++){
        printf("\narr1[%d] = %d",i,arr1[i]);
    }
    printf("\nArray 2 elements are...");
    for(int i=0;i<5;i++){
        printf("\narr2[%d] = %d",i,arr2[i]);
    }
}