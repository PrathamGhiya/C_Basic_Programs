#include <stdio.h>
int main(){
    int a = 10;
    int *ptr = &a;
    printf("%d %d %d %d",a,&a,*ptr,ptr);
}