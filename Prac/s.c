#include <stdio.h>
#include <string.h>

int main() {
    char books[3][50];       // storage for 3 book names
    char *ptr[3];            // array of pointers
    int i;

    // Assign pointers to the book names
    for (i = 0; i < 3; i++) {
        ptr[i] = books[i];
    }

    // Accept book names
    printf("Enter 3 book names:\n");
    for (i = 0; i < 3; i++) {
        scanf("%s", ptr[i]);   // using pointer to store input
    }

    // Print book names
    printf("\nYou entered:\n");
    for (i = 0; i < 3; i++) {
        printf("%s\n", ptr[i]);
    }

    return 0;
}
