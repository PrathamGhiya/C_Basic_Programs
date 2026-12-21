#include <stdio.h>
int main(){
    int rows1, cols1, rows2, cols2;
    printf("Enter the number of rows for matrix 1: ");
    scanf("%d",&rows1);
    printf("Enter the number of columns for matrix 1: ");
    scanf("%d",&cols1);

    rows2 = cols1;

    printf("So number of rows for matrix 2 is: %d\n",rows2);
    printf("Enter the number of columns for matrix 2: ");
    scanf("%d",&cols2);
    int matrix1[rows1][cols1], matrix2[rows2][cols2];

    printf("\nFor Matrix 1...\n");
    for(int i=0;i<rows1;i++){
        for(int j=0;j<cols1;j++){
            printf("Enter matrix element [%d][%d]: ",i+1,j+1);
            scanf("%d",&matrix1[i][j]);
        }
        printf("\n");
    }

    printf("\nFor Matrix 2...\n");
    for(int i=0;i<rows2;i++){
        for(int j=0;j<cols2;j++){
            printf("Enter matrix element [%d][%d]: ",i+1,j+1);
            scanf("%d",&matrix2[i][j]);
        }
        printf("\n");
    }

    int sum=0;
    int matrix3[rows1][cols2];
    for(int i=0;i<rows1;i++){
        for(int k=0;k<cols2;k++){
            sum=0;
            for(int j=0;j<rows2;j++){
                sum += (matrix1[i][j] * matrix2[j][k]);
            }
            matrix3[i][k] = sum;
        }            
    }

    printf("\nMatrix multiplication is...\n");
    for(int i=0;i<rows1;i++){
        for(int j=0;j<cols2;j++){
            printf("%d\t",matrix3[i][j]);
        }
        printf("\n");
    }
}