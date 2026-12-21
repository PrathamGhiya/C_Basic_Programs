#include <stdio.h>
int main(){
    int rows=0, cols=0, pos=0, neg=0, zero=0;
    printf("Enter how many rows u want to enter: ");
    scanf("%d",&rows);
    printf("Enter how many columns u want to enter: ");
    scanf("%d",&cols);
    int matrix[rows][cols];
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            printf("Enter matrix element [%d][%d]: ",i,j);
            scanf("%d",&matrix[i][j]);
            if(matrix[i][j]>0) pos++;
            else if(matrix[i][j]<0) neg++;
            else zero++;
        }
        printf("\n");
    }
    printf("\nPositive nos are: %d",pos);
    printf("\nNegative nos are: %d",neg);
    printf("\nZeros are: %d",zero);
}