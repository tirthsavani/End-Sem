#include <stdio.h>

int main() {
    FILE *fp;
    int roll;
    char name[50], blood[10], city[50];
    char choice;

    fp = fopen("records.txt", "a");  // Open file in append mode
    if (fp == NULL) {
        printf("Cannot open file!\n");
        return 1;
    }

    do {
        printf("\nEnter Roll No: ");
        scanf("%d", &roll);

        printf("Enter Name: ");
        scanf("%s", name);

        printf("Enter Blood Group: ");
        scanf("%s", blood);

        printf("Enter City: ");
        scanf("%s", city);

        // Write to file
        fprintf(fp, "%d %s %s %s\n", roll, name, blood, city);

        printf("Record saved. Do you want to enter another record (Y/N)? ");
        scanf(" %c", &choice);

    } while (choice == 'Y' || choice == 'y');

    fclose(fp);

    printf("\nAll records stored in records.txt\n");
    return 0;
}
