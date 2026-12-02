//program towrite the biggest of given n number

#include<stdio.h>
int main(){
    int n,i;
    int a[5];
    int *p = a;
    int max;
max = *p;
    printf("print 5 numbers\n"); scanf("%d", p);
    for (i=0; i<5; i++){
if(*(p+i)>max){
    max = *(p+i);
}
    }
    printf("biggest number = %d", max);
    return 0;
}