//write a program to find length of a given string incl and excl spaces uning pointers

#include<stdio.h>
int main(){
    char str[10] ="hello";
    char* p;
    int total =0, nospace=0;

    p=str; //points to first char
    while(*p !='\0' && *p!='\n'){
        total++;
        if(*p !=' '){
            nospace++;
        }
        p++;
    }
    printf("the length including space: %d\n", total);
    printf("the length excluding space: %d\n", nospace);
    return 0;
 
}