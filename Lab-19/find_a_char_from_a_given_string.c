#include <stdio.h>
#include <string.h>

// Method 1
void search(char str[]){
    char ch;
    printf("Enter the character to search: ");
    scanf(" %c",&ch);
    char *ptr = strchr(str,ch);
    if(ptr!=NULL){
        size_t index = ptr - str;
        printf("Character found at %zu index...",index);
    }
    else{
        printf("Character not found...");
    }
}

int main(){
    char str[100];
    printf("Enter the string: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")] = '\0';
    search(str);
}


// Method 2
// void search(char str[]){
//     char ch;
//     printf("Enter a character to find: ");
//     scanf(" %c",&ch);

//     char temp_str[2] = {ch,'\0'};

//     printf("The character is at %zu index...",strcspn(str,temp_str));
// }

// int main(){
//     char str[100];

//     printf("Enter a string: ");
//     fgets(str,sizeof(str),stdin);
    
//     str[strcspn(str,"\n")] = '\0';

//     search(str);
// }