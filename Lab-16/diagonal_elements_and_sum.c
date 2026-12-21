#include <stdio.h>
int main(){
    int rows, cols;
    printf("Enter the number of rows u want to enter: ");
    scanf("%d",&rows);
    printf("Enter the number of columns u want to enter: ");
    scanf("%d",&cols);
    int matrix[rows][cols], sum=0;
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            printf("Enter matrix element [%d][%d]: ",i+1,j+1);
            scanf("%d",&matrix[i][j]);
            if(i==j) sum += matrix[i][j];
        }
        printf("\n");
    }

    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            if(i==j) printf("%d\t",matrix[i][j]);
        }
    }
    printf("\nSum is of diagonal elements is %d",sum);
}