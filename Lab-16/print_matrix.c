#include <stdio.h>
int main(){
    int rows=0, cols=0;
    printf("Enter the number of rows u want to enter: ");
    scanf("%d",&rows);
    printf("Enter the number of columns u want to enter: ");
    scanf("%d",&cols);
    int matrix[rows][cols];
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            printf("Enter martix element [%d][%d]: ",i,j);
            scanf("%d",&matrix[i][j]);
        }
        printf("\n");
    }
    
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            printf("%d\t",matrix[i][j]);
        }
        printf("\n");
    }
}