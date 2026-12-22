#include <stdio.h>

void fibbo(int n){
    int previous=0, current=1, next;
    for(int i=1;i<=n;i++){
        printf("%d ",previous);
        next = previous + current;
        previous = current;
        current = next; 
    }
}

int main(){
    int n;
    printf("Enter a no.: ");
    scanf("%d",&n);
    fibbo(n);
}