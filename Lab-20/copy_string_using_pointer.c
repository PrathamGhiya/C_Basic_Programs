#include <stdio.h>
int main(){
    char str1[100], str2[100], *ptr=str1;
    printf("Enter string: ");
    scanf("%[^\n]",str1);
    printf("\n%s %c %d",str2[0], str2[0], str2[0]);
    for(int i=0; *(ptr + i) != '\0'; i++){
        str2[i] = *(ptr + i);
    }
    printf("\nYou entered %s",str1);
    printf("\nCopied string is %s",str2);
}
