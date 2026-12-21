#include <stdio.h>
int main(){
    int rows, cols;
    printf("Enter number of rows: ");
    scanf("%d",&rows);
    printf("Enter number of columns: ");
    scanf("%d",&cols);
    int matrix[rows][cols];
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            printf("Enter matrix element [%d][%d]: ",i+1,j+1);
            scanf("%d",&matrix[i][j]);
        }
        printf("\n");
    }
    printf("\nYour matrix...\n");
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            printf("%d\t",matrix[i][j]);
        }
        printf("\n");
    }
    printf("Transpose of your matrix...\n");
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            printf("%d\t",matrix[j][i]);
        }
        printf("\n");
    }
}