#include "stdio.h"
int main(){
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]",str);
    char *ptr = str;
    for(int i=0;*(ptr + i)!='\0';){
        if((*(ptr+i) < 48 || *(ptr+i) > 57) && (*(ptr+i) < 65 || *(ptr+i) > 90) && (*(ptr+i) < 97 || *(ptr+i) > 122)){
            for(int j=i;*(ptr+j)!='\0';j++){
                *(ptr + j) = *(ptr + j + 1);
            }
        }
        else{
            i++;
        }
    }
    printf("%s",str);
}