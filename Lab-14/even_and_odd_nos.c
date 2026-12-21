#include <stdio.h>
int main(){
    int n, odd=0, even=0;
    printf("Enter how many nos. u want to enter: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter arr[%d]: ",i);
        scanf("%d",&arr[i]);
        if(arr[i]%2==0) even++;
        else odd++;
    }
    printf("\nEven numbers are %d",even);
    printf("\nOdd numbers are %d",odd);
}