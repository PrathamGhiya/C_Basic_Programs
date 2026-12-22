#include <stdio.h>
#include <function.h>
int main(){
    int choice, n;
    printf("\n1. Prime");
    printf("\n2. Armstrong");
    printf("\n3. Perfect");
    printf("\nEnter ur choice: ");
    scanf("%d",&choice);
    switch(choice){
        case 1:
        printf("Enter a number: ");
        scanf("%d",&n);
        prime(n);
        break;

        case 2:
        printf("Enter a number: ");
        scanf("%d",&n);
        armstrong(n);
        break;

        case 3:
        printf("Enter a number: ");
        scanf("%d",&n);
        perfect(n);
        break;

        default:
        printf("Invalid choice.");
        break;
    }
}