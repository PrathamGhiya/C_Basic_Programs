#include <stdio.h>
#include <string.h>
int main(){
    char str1[100], str2[100];
    int length1=0, length2=0;
    bool check1 = true, check2 = true;

    printf("Enter string 1: ");
    fgets(str1,100,stdin);
    str1[strcspn(str1,"\n")] = '\0';
    printf("Enter string 2: ");
    fgets(str2,100,stdin);
    str2[strcspn(str2,"\n")] = '\0';

    printf("\nBefore copying...");
    printf("\nString 1 is %s",str1);
    printf("\nString 2 is %s",str2);
    for(int i=0; str1[i] != '\0'; i++){
        length1++;
    }
    printf("\nString 1 length is %d",length1);

    for(int i=0; str2[i] != '\0'; i++){
        length2++;
    }
    printf("\nString 2 length is %d",length2);

    if(length1 != length2) printf("\nNot Equal");
    else{
        for(int i=0; str1[i] != '\0'; i++){
            if(str1[i] != str2[i]){
                check1 = false;
                break;
            }
        }
        if(check1) printf("\nEqual");
        else printf("\nNot Equal");
    }


    length1 = 0; length2 = 0;

    printf("\n\nAfter copying string 2 to string 1...");
    
    for(int i=0; str2[i] != '\0'; i++){
        str1[i] = str2[i];
        if(str2[i+1] == '\0') str1[i+1] = '\0';
    }

    printf("\nString 1 is %s",str1);
    printf("\nString 2 is %s",str2);
    for(int i=0; str1[i] != '\0'; i++){
        length1++;
    }
    printf("\nString 1 length is %d",length1);

    for(int i=0; str2[i] != '\0'; i++){
        length2++;
    }
    printf("\nString 2 length is %d",length2);

    if(length1 != length2) printf("\nNot Equal");
    else{
        for(int i=0; str1[i] != '\0'; i++){
            if(str1[i] != str2[i]){
                check2 = false;
                break;
            }
        }
        if(check2) printf("\nEqual");
        else printf("\nNot Equal");
    }
}