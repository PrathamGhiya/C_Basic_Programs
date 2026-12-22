#include <stdio.h>
int main(){
    int a = 10, b = 20;
    int *ptra = &a, *ptrb = &b;
    printf("\nBefore Swapping: a = %d and b = %d",*ptra,*ptrb);
    *ptra = *ptra + *ptrb - (*ptrb = *ptra);
    printf("\nAfter Swapping: a = %d and b = %d",*ptra,*ptrb);
}