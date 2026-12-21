#include<stdio.h>
int main(){
    int n;
    printf("Enter no. of rows: ");
    scanf("%d",&n);

// 1
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=i;j++){
    //         printf("%d ",j);
    //     }
    //     printf("\n"); 
    // }

// 2
    // for(int i=5;i>=1;i--){
    //     for(int j=5;j>=i;j--){
    //         printf("%d ",j);
    //     }
    //     printf("\n");
    // }

// 3
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("%d ",i);
        }
        printf("\n");
    }
}