#include<stdio.h>
int main(){
    int n, sum=0, result=0;
    printf("Enter a no.: ");
    scanf("%d",&n);

// Method 1
    for(int i=1;i<=n;i++){
        sum += i;
        result += sum;
    }

// Method 2
    // for(int i=1;i<=n;i++){
    //     sum = 0;
    //     for(int j=1;j<=i;j++){
    //         sum+=j;
    //     }
    //     // printf("\n%d",sum);
    //     result += sum;
    // }

    
    printf("\nSum of series is %d",result);
}