#include <stdio.h>
int main(){
    int arr[]={1,2,3,4,5};
    int *ptr = arr;
    
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
        printf("%d ",*(ptr + i));
    }


    // printf("%d %d %d %d",sizeof(arr), sizeof(arr[0]), sizeof(ptr), sizeof(*ptr));
    //         20  4  8  4
    // The size of pointer depende on System... For 64-bit Operating System --> 8
    // The size of pointer depende on System... For 32-bit Operating System --> 4

    // It does not depend on Datatype... It depends on System
}