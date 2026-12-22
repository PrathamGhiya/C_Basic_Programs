#include <stdio.h>
#include <string.h>

void stringfun(char s1[], char s2[], char s3[]){
    printf("\nString 1 length is %d: ",strlen(s1));
    printf("\nString 2 length is %d: ",strlen(s2));
    printf("\nString 3 length is %d: \n",strlen(s3));

    printf("\n\nString 1 and String 2 are %d: ",strcmp(s1,s2));
    printf("\nString 2 and String 3 are %d: ",strcmp(s2,s3));
    printf("\nString 3 and String 1 are %d: ",strcmp(s3,s1));

    char temp[100];
    printf("\n\nCopying String 1 to Temp: %s",strcpy(temp,s1));

    strcat(s1,s2);
    printf("\n\nString 1 concat with String 2: %s",s1);

    printf("\n\nReversing Temp string: %s: ",strrev(temp));

    printf("\n\nConverting String 2 to Lowercase: %s",strlwr(s2));

    printf("\n\nConverting String 3 to Uppercase: %s",strupr(s3));
}

int main(){
    char s1[100], s2[100], s3[100];

    printf("Enter string 1: ");
    fgets(s1,100,stdin);
    s1[strcspn(s1,"\n")] = "\0";

    printf("Enter string 2: ");
    fgets(s2,100,stdin);
    s2[strcspn(s2,"\n")] = "\0";

    printf("Enter string 3: ");
    fgets(s3,100,stdin);
    s3[strcspn(s3,"\n")] = "\0";

    // printf("Enter strings: ");
    // scanf("%s %s %s",s1,s2,s3);

    stringfun(s1,s2,s3);
}