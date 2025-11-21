#include<stdio.h>
#include<string.h>

int main(){

    char str[50];
    char sorted[50];
    char temp;
    printf("Enter a string:\n");
    scanf("%s", str);

    strcpy(sorted, str);

    for(int i=0; sorted[i] != '\0'; i++){
        for(int j=i+1; sorted[j] !='\0'; j++){

            if(sorted[i]>sorted[j]){
                temp = sorted[i];
                sorted[i] = sorted[j];
                sorted[j] = temp;
            }
        }

    }

    FILE *fptr;
    fptr = fopen("25BEC086.txt", "w");
    if(fptr == NULL){
        printf("Error creating file\n");
        return 1;
    }
    fprintf(fptr, "Original string: %s\n", str);
    fprintf(fptr, "Sorted string: %s\n", sorted);
    fclose(fptr);

    printf("File created succesfully!");
    return 0;
}