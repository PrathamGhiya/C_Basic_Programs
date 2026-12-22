#include <stdio.h>
#include <string.h>

int pali(char str[], int i, int n){
    if(i>=n-1-i) return 1;
    if(str[i]!=str[n-1-i]) return 0;
    pali(str, i+1, n);
}

int main(){
    char str[100];
    int i=0;
    printf("Enter a string: ");
    scanf("%[^\n]",&str);
    if(pali(str, i, strlen(str)) == 0) printf("\nNot Palindrome");
    else printf("\nPalindrome");
}