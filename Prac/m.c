#include <stdio.h>
#include <string.h>

int main(){

    char str1[] ={"Hello"};
    char str2[] = {"World"};

    strcpy(str2, str1);

    printf("After copying : %s", str2);
    return 0;
}