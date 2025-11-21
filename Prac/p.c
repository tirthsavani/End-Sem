#include <stdio.h>

int main(){

    FILE *fptr;
    fptr= fopen("program.c", "w");
    char ch;

    printf("Enter your details (end with a $ sign)\n");
    ch= fgetc(stdin);
    while(ch!='$'){
        fputc(ch,fptr);
        ch=fgetc(stdin);
    };

    fclose(fptr);
    printf("\n The data has been successfully saved\n");

    return 0;
}