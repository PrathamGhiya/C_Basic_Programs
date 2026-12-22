#ifndef MY_STRING_H
#define MY_STRING_H

int my_strlen(const char *str);
char* my_strcpy(char *dest, const char *src);
char* my_strcat(char *dest, const char *src);
int my_strcmp(const char *str1, const char *str2);
char* my_strrev(char *str);
char* my_strchr(const char *str, char ch);

void read_string(char *buffer, int size);

#endif