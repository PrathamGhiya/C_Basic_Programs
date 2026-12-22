#include <stdio.h>
#include <string.h>

void convertToUpper(char *str){
    for(int i=0; str[i]!='\0'; i++){
        if(str[i]>=97 && str[i]<=122) str[i] -= 32;
    }
}

int main(){
    char str[30];
    printf("Enter a string: ");
    fgets(str,30,stdin);
    str[strcspn(str,"\n")] = '\0';
    convertToUpper(str);
    printf("The Uppercase string is %s",str);
}