#include <stdio.h>
int main(){
    char str[20], length=0;
    printf("Enter string: ");
    scanf("%s", str);
    printf("Your entered string is: %s",str);
    for(int i=0;str[i]!='\0';i++){
        length++;
    }
    printf("\nLength of string is %d",length);
}