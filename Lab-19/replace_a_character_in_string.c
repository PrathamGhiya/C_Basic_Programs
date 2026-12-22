#include <stdio.h>
#include <string.h>

void replace(char str[]){
    char ch1, ch2;

    printf("Enter which character u want to replace: ");
    scanf(" %c",&ch1);
    printf("Enter the character u want to keep: ");
    scanf(" %c",&ch2);

    char temp_str1[2] = {ch1,'\0'};

    str[strcspn(str,temp_str1)] = ch2;
    
    printf("The resultant string is %s",str);
}

int main(){
    char str[100];
    printf("Enter a string: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")] = '\0';
    replace(str);
}