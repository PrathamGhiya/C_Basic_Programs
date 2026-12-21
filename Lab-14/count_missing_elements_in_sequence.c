#include <stdio.h>
int main(){
    int n;
    printf("Enter how many elements u want to enter: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter [from 1-n] element %d: ",i+1);
        scanf("%d",&arr[i]);
    }

// sorting in ascending
int temp = 0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i] > arr[j]){
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    int count=1;
    printf("\nMissing number/s is/are: ");
    for(int i=0;i<n;i++){
        if(arr[i]!=(i+count)){
            count++;
            printf("%d ",i+1);
        }
    }
}