#include <stdio.h>
int main(){
    int n;
    printf("Enter how many students u want to enter: ");
    scanf("%d",&n);
    int data[n][2];
    for(int i=0;i<n;i++){
        printf("Enter the Roll No.: ");
        scanf("%d",&data[i][0]);
        printf("Enter the Marks: ");
        scanf("%d",&data[i][1]);
        printf("\n");
    }

    printf("Roll No.\t Marks\n");

    for(int i=0;i<n;i++){
        printf("%d\t\t ",data[i][0]);
        printf("%d",data[i][1]);
        printf("\n");
    }
}