#include<stdio.h>
int main(){
    int n, x;
    printf("Enter no. of rows: ");
    scanf("%d",&n);
    for(int i=0;i<=n;i++){
        for(int k=0;k<n-i;k++){
            printf(" ");
        }
        x = 1;
        for(int j=0;j<=i;j++){
            if(j==0 || j==i){
                printf("1 ");
            }
            else{
                printf("%d ",x);
            }
            x = x * (i-j)/(j+1);
        }
        printf("\n");
    }
}