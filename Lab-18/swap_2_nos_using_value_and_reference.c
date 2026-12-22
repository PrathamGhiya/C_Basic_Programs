#include <stdio.h>

// Call by Value
// void swap(int x, int y){
//     int temp = x;
//     x = y;
//     y = temp;

//     printf("\n\nIn Swap Function...");
//     printf("\n1st no. is %d",x);
//     printf("\n2nd no. is %d",y);
// }

// int main(){
//     int a=5, b=10;

//     printf("\nBefore Swapping...");
//     printf("\n1st no. is %d",a);
//     printf("\n2nd no. is %d",b);

//     swap(a,b);

//     printf("\n\nAfter swapping (value inside main function)...");
//     printf("\n1st no. is %d",a);
//     printf("\n2nd no. is %d",b);
// }


// Call by Reference
// void swap(int *x, int *y){
//     int temp = *x;
//     *x = *y;
//     *y = temp;

//     printf("\n\nIn Swap Function...");
//     printf("\n1st no. is %d",*x);
//     printf("\n2nd no. is %d",*y);
// }

// int main(){
//     int a=5, b=10;

//     printf("\nBefore Swapping...");
//     printf("\n1st no. is %d",a);
//     printf("\n2nd no. is %d",b);

//     swap(&a,&b);

//     printf("\n\nAfter swapping (value inside main function)...");
//     printf("\n1st no. is %d",a);
//     printf("\n2nd no. is %d",b);
// }