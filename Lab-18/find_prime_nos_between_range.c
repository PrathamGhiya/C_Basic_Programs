#include <stdio.h>
int main(){
    int start, end;
    printf("Enter the starting no.: ");
    scanf("%d",&start);
    printf("Enter the ending no.: ");
    scanf("%d",&end);
    for(int i=start;i<=end;i++){
        bool check = true;
        for(int j=2;j*j<=i;j++){
            if(i%j==0){
                check = false;
                break;
            }
        }
        if(check) printf("%d ",i);
    }
}