#include <stdio.h>

// Method 1
// int reverse(int n, int rev){
//     if(n == 0) return rev;
//     int digit = n%10;
//     return reverse(n/10, (rev*10) + digit);
// }
// int main(){
//     int n;
//     printf("Enter a no.: ");
//     scanf("%d",&n);
//     printf("Reverse number is %d",reverse(n,0));
// }


// Method 2
int reverse(int n){
    static int rev=0;
    if(n == 0) return rev;
    rev = (rev*10) + (n%10);
    return reverse(n/10);
}

int main(){
    int n;
    printf("Enter a no.: ");
    scanf("%d",&n);
    printf("Reverse number is %d",reverse(n));
}