#include <stdio.h>

int main(){

    int a,b,temp;
    a=6;
    b=9;
    temp=a;
    a=b;
    b=temp;

    printf("a=%d, b=%d", a, b);
    return 0;
}