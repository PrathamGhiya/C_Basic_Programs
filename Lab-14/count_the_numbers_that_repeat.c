#include <stdio.h>

int main()
{
    int n;

    printf("Enter Array Size: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        printf("Index %d Value: ",i);
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;  
            }
        }
    }

    int count = 0;

    for(int i = 0; i < n-1;){
        if(arr[i]==arr[i+1]){
            count++;
            i++;
            for(;(arr[i]==arr[i+1] && (i+1)!=(n-1));i++);
        }
        i++;
    }
    printf("Your Total Duplicat Number: %d", count);
    return 0;
}