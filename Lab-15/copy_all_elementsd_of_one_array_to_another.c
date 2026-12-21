#include <stdio.h>
int main(){
    int n;
    printf("How many elements do you want to enter: ");
    scanf("%d",&n);
    int arr1[n], arr2[n];
    for(int i=0;i<n;i++){
        printf("Enter number %d: ",i+1);
        scanf("%d",&arr1[i]);
        arr2[i] = arr1[i];
    }
    for(int i=0;i<n;i++){
        printf("\narr[%d] = %d",i,arr2[i]);
    }
}
