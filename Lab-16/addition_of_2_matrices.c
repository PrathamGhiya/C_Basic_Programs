#include <stdio.h>
int main(){
    int size;
    printf("Enter the size of square matrix: ");
    scanf("%d",&size);
    int matrix1[size][size], matrix2[size][size];
    printf("\nFor Matrix 1...");
    for(int i=0;i<size;i++){
        for(int j=0;j<size;j++){
            printf("Enter matrix element [%d][%d]: ",i+1,j+1);
            scanf("%d",&matrix1[i][j]);
        }
        printf("\n");
    }
    printf("\nFor Matrix 2...");
    for(int i=0;i<size;i++){
        for(int j=0;j<size;j++){
            printf("Enter matrix element [%d][%d]: ",i+1,j+1);
            scanf("%d",&matrix2[i][j]);
        }
        printf("\n");
    }

    for(int i=0;i<size;i++){
        for(int j=0;j<size;j++){
            printf("%d\t",matrix1[i][j] + matrix2[i][j]);
        }
        printf("\n");
    }
}
