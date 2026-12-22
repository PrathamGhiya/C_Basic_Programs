#include <stdio.h>
int main(){
    int rows=0, cols=0;
    printf("Enter the number of Rows: ");
    scanf("%d",&rows);
    printf("Enter the number of Columns: ");
    scanf("%d",&cols);
    int matrix1[rows][cols], matrix2[rows][cols];
    int *ptr1 = &matrix1[0][0], *ptr2 = &matrix2[0][0];
    printf("\n\nFor Matrix 1:");
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            scanf("%d",(ptr1 + i*cols + j));
        }
    }
    printf("\n\nFor Matrix 2:");
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            scanf("%d",(ptr2 + i*cols + j));
        }
    }
    int matrix3[rows][cols];
    int *ptr3 = &matrix3[0][0];
    printf("\n\nAddition of 2 Matrices is:\n");
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            *(ptr3 + i*cols + j) = *(ptr1 + i*cols + j) + *(ptr2 + i*cols + j);
            printf("%d ",*(ptr3 + i*cols + j));
        }
        printf("\n");
    }
}
