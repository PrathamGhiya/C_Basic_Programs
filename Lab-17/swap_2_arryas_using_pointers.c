#include <stdio.h>
int main(){
    int arr1[5], arr2[5];
    int *ptr1 = arr1, *ptr2 = arr2;
    printf("\nFor array 1:");
    for(int i=0;i<5;i++){
        printf("\nEnter number %d: ",i+1);
        scanf("%d",(ptr1 + i));
    }
    printf("\n\nFor array 2:");
    for(int i=0;i<5;i++){
        printf("\nEnter number %d: ",i+1);
        scanf("%d",(ptr2 + i));
    }
    printf("\n\nBefore Swapping, ");
    printf("\nArray 1:");
    for(int i=0;i<5;i++){
        printf("%d ",*(ptr1 + i));
    }
    printf("\n\nArray 2:");
    for(int i=0;i<5;i++){
        printf("%d ",*(ptr2 + i));
    }

    // ptr1 = ptr1 + ptr2 - (ptr2 = ptr1);          // We cannot use this because arithmetic Operation cannot be applied Addresses like normal INTEGER

    int *temp = NULL;
    temp = ptr1;
    ptr1 = ptr2;
    ptr2 = temp;

    printf("\n\nAfter Swapping, ");
    printf("\nArray 1:");
    for(int i=0;i<5;i++){
        printf("%d ",*(ptr1 + i));
    }
    printf("\n\nArray 2:");
    for(int i=0;i<5;i++){
        printf("%d ",*(ptr2 + i));
    }
}