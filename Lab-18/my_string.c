#include <stddef.h>
#include <stdio.h>
#include <my_string.h>

// case 1
int my_strlen(const char *str){
    int length = 0;
    while(str[length] !='\0'){
        length++;
    }
    return length;
}

// case 2
char* my_strcpy(char *dest, const char *src){
    int i = 0;
    while(src[i]!='\0'){
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    return dest;
}

// case 3
char* my_strcat(char *dest, const char *src){
    int dest_len = my_strlen(dest);
    int i = 0;
    while(src[i]!='\0'){
        dest[dest_len + i] = src[i];
        i++;
    }
    dest[dest_len + i] = '\0';
    return dest;
}

// case 4
int my_strcmp(const char *str1, const char *str2){
    int i=0;
    while(str1[i]!='\0' && str2[i]!='\0'){
        if(str1[i] != str2[i]) return (unsigned)str1[i] - (unsigned)str2[i];
        i++;
    }
    return (unsigned)str1[i] - (unsigned)str2[i];
}

// case 5
char* my_strrev(char *str){
    int len = my_strlen(str);
    int i=0;
    char temp;
    while(i < len){
        temp = str[i];
        str[i] = str[len-1];
        str[len-1] = temp;
        i++;
        len--;
    }
    return str;
}

// case 6
char* my_strchr(const char *str, char ch){
    int i=0;
    while(str[i] != '\0'){
        if(str[i] == ch){
            return (char *)&str[i];      /* (char *) is because the str is of 'const' type [and function's return type is only 'char *' (not const char*)],
                                        so we r doing the casting to send the normal address instead of that position instead of the const address
                                        which will prevent error. */
        }
        i++;
    }
    if(ch == '\0') return (char *)&str[i];   // Same reason for (char *) as above
    else return NULL;
}


void read_string(char *buffer, int size){
    if(fgets(buffer,size,stdin) != NULL){
        int len = my_strlen(buffer);
        if(len>0 && buffer[len-1] == '\n') buffer[len-1] = '\0';
    }
}
