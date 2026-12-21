#include <stdio.h>
int main()
{
    int n;
    printf("Enter how many elements u want to enter: ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("Enter array element %d: ", i);
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n-1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                for (int k = j; k < n; k++)
                {
                    arr[k] = arr[k + 1];
                }
                n--;
                j--;
            }
        }
    }
    // printf("\n\n\n%d\n\n\n",n);
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}