#include <stdio.h>
#include <my_string.h>
#include <my_string.c>

int main(){
    int choice;
    char str1[200], str2[100], ch;      /* size of str1 is 200 because in case 3, because there will be space to concate the str2 (of size 100) and therefore, for
                                        case 3, the size of str1 is passed as 100 so there is space to concate str2*/

    while(1){
        printf("\n\n1. String Length (my_strlen)\n");
        printf("2. String Copy (my_strcpy)\n");
        printf("3. String Concatenate (my_strcat)\n");
        printf("4. String Compare (my_strcmp)\n");
        printf("5. String Reverse (my_strrev)\n");
        printf("6. Find Character (my_strchr)\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");

        if(scanf("%d",&choice) != 1){
            printf("Invalid input. Please enter a valid choice...");
            while(getchar() != '\n');
            continue;
        }
        getchar();

        switch(choice){
            case 1:
                printf("Enter a string: ");
                read_string(str1,sizeof(str1));
                printf("Length of string: %d\n",my_strlen(str1));
                break;
            
            case 2:
                printf("Enter a string: ");
                read_string(str1,sizeof(str1));
                printf("Copied String is %s\n",my_strcpy(str2,str1));
                break;

            case 3:
                printf("Enter a string 1: ");
                read_string(str1,100);          // sizeof(str1) is not passed... reason mentioned where the strings are declared
                printf("Enter a string 2: ");
                read_string(str2,sizeof(str2));
                printf("Concatenated string is %s\n",my_strcat(str1,str2));
                break;

            case 4:
                printf("Enter a string 1: ");
                read_string(str1,sizeof(str1));
                printf("Enter a string 2: ");
                read_string(str2,sizeof(str2));
                int compare = my_strcmp(str1,str2);
                if(compare == 0) printf("Both the strings are equal.\n");
                else if(compare < 0) printf("First string is smaller than the Second string.\n");
                else if(compare > 0) printf("Second string is smaller than the First string.\n");
                break;

            case 5:
                printf("Enter a string: ");
                read_string(str1,sizeof(str1));
                printf("Reversed string is %s\n",my_strrev(str1));
                break;
            
            case 6:
                printf("Enter a string: ");
                read_string(str1,sizeof(str1));
                printf("Enter a character to find: ");
                scanf(" %c",&ch);
                char *pos = my_strchr(str1,ch);
                if(pos != NULL) printf("Character '%c' found at %td position.\n",ch, pos - str1);   /* '%td' is format specifier for 'ptrdiff_t' is a built-in 
                                                                                                            signed integer type (defined in <stddef.h>) that stores the 
                                                                                                            result of subtracting two pointers.*/
                                                                                                            
                                                                                                    // 'NULL' is also a POINTER type by default
                else printf("Character '%c' is not found.\n",ch);
                break;

            case 7:
                printf("\nExiting Program.");
                return 0;
            
            default:
                printf("\nInvalid choice. Please select between 1 to 7.\n");
        }
    }
    return 0;
}