#include <stdio.h>

int main() {
    char str[100];
    int i, length = 0;

    // Accept string
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);  // Accepts string with spaces

    // Calculate length
    for (i = 0; str[i] != '\0'; i++) {
        length++;
    }

    printf("\nLength of string = %d\n", length);

    // Uppercase
    printf("Uppercase: ");
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z')
            printf("%c", str[i] - 32);
        else
            printf("%c", str[i]);
    }

    // Lowercase
    printf("\nLowercase: ");
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z')
            printf("%c", str[i] + 32);
        else
            printf("%c", str[i]);
    }

    // Toggle case
    printf("\nToggle Case: ");
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z')
            printf("%c", str[i] - 32);   // small → capital
        else if (str[i] >= 'A' && str[i] <= 'Z')
            printf("%c", str[i] + 32);   // capital → small
        else
            printf("%c", str[i]);       // other characters unchanged
    }

    printf("\n");

    return 0;
}
