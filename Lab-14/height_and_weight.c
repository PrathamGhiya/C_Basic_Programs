#include <stdio.h>
int main(){
    int n, count=0;
    printf("Enter how many persons are there: ");
    scanf("%d",&n);
    int height[n], weight[n];
    for(int i=0;i<n;i++){
        printf("Enter height(cm) and weight(kg) of person %d: ",i+1);
        scanf("%d %d",&height[i], &weight[i]);
        if(height[i]>170 && weight[i]<50) count++;
    }
    printf("Persons having height greater than 170 and weight less than 50 are %d",count);
}