#include <stdio.h>
int main(){
    int a = 10, b = 20;
    int *ptra = &a, *ptrb = &b;
    printf("%d + %d = %d",a,b,*ptra + *ptrb);
}