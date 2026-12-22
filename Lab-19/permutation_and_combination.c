#include <stdio.h>

int fact(int num){
    if(num==0 || num==1) return 1;
    return num * fact(num-1);
}

int main(){
    int n,r;
    printf("Enter total number of items: ");
    scanf("%d",&n);
    printf("Enter number of items u want to select: ");
    scanf("%d",&r);
    int abc = fact(r);
    int c = fact(n) / (abc * fact(n-r));
    int p = abc * c;
    printf("\nPermutation is %d",p);
    printf("\nCombination is %d",c);
}