// strncmp(), strncpy(),strncat() 
#include <stdio.h>
#include <string.h>
int main(){
    char str1[50], str2[50], str3[50];
    bool cmp = true;
    int ncmp, ncpy, ncat;

    printf("Enter string 1: ");
    fgets(str1,50,stdin);
    str1[strcspn(str1,"\n")] = '\0';
    printf("Enter string 2: ");
    fgets(str2,50,stdin);
    str2[strcspn(str2,"\n")] = '\0';

    printf("\nString 1 is %s",str1);
    printf("\nString 2 is %s",str2);

    //strncmp
    printf("\nEnter how many characters do u want to compare from first: ");
    scanf("%d",&ncmp);
    for(int i=0;i<ncmp;i++){
        if(str1[i] != str2[i]){
            cmp = false;
            printf("\nNot Equal");
            break;
        }
        if(str1[i] == '\0' || str2[i] == '\0') break;
    }
    if(cmp) printf("\nEqual");

    //strncpy
    int length3=0;
    printf("\nEnter how many characters do u want to copy (of string 1): ");
    scanf("%d",&ncpy);
    for(int i=0;i<ncpy;i++){
        if(str1[i] != '\0'){
            str3[i] = str1[i];
            length3++;
        }
        else break;
    }
    str3[length3] ='\0';
    printf("\nCopied string is %s",str3);

    //strncat
    printf("\nEnter how many chatactes do u want to concate (of string 2 with the copied string): ");
    scanf("%d",&ncat);

    int length=0;
    for(int i=0;i<ncat;i++){
        if(str2[i] != '\0'){
            str3[i+length3] = str2[i];
            length++;
        }
        else break;
    }
    length3 += length;
    str3[length3] = '\0';
    printf("\nConcated string is %s",str3);
}