//code to print the words in a string using pointer
#include <stdio.h>

int countWords(const char *str) {
    int count = 0;
    int word = 0;         

    while (*str != '\0') {
        if (*str == ' ' || *str == '\t' || *str == '\n') {
            word = 0;      
        } else if (word == 0) {
            word = 1;      
            count++;
        }
        str++;               
    }
    return count;
}

int main() {
    char str[200];
    char *p = str;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Number of words = %d\n", countWords(p));
    return 0;
}