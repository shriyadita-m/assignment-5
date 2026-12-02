/*write a program to calc sq and cube
of an entered number string using pointer of a 
variable containing the entered number*/

#include<stdio.h>
int main(){
    int number;
    int* p = &number;
    int sq, cube;

    printf("enter a number: \n"); scanf("%d", p);
    sq = (*p) * (*p);
    cube = sq * (*p);

    printf("square = %d, cube = %d", sq, cube);
    return 0;

}