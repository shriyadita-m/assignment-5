//write a program to copy one element of array to another using pointers

#include<stdio.h>
int main(){
    int a[10] = {1,2,3,4,5};
    int b[10];
    int* p1 = a;
    int* p2 = b;

    for(int i=0; i<10; i++){
        *( p2 + i) = *( p1 + i);
    }
printf("array 1 :\n");
    for(int i=0; i<10; i++){
        printf("%d,", a[i]);
    }
    printf("array2 :\n");
    for(int i=0; i<10; i++){
        printf("%d,", b[i]);
    }
return 0;
}