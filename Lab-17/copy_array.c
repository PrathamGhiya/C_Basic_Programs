#include <stdio.h>
int main(){
    int arr1[]={1,2,3,4,5}, arr2[sizeof(arr1)/sizeof(arr1[0])];
    int *ptr1 = arr1, *ptr2 = arr2;
    for(int i=0;i<sizeof(arr1)/sizeof(arr1[0]);i++){
        *(ptr2 + i) = *(ptr1 + i);
    }
    for(int i=0;i<sizeof(arr2)/sizeof(arr2[0]);i++){
        printf("%d ",*(ptr2 + i));
    }
}