#include <stdio.h>
#include <string.h>

typedef struct student_data{

    int roll;
    char name[100];
    float mphy, mmat, mchem, total;

} sd;

int main(){

    sd s1;

    printf("Enter the details: \n");
    scanf("%d", &s1.roll);
    scanf("%s", s1.name);
    scanf("%f", &s1.mphy);
    scanf("%f", &s1.mmat);
    scanf("%f", &s1.mchem);
    
    s1.total = s1.mphy + s1.mmat + s1.mchem;

    printf("\n------Student Information--------\n");
    printf("Name of the student : %s\n", s1.name);
    printf("Roll No: %d\n", s1.roll);
    printf("Marks of Physics: %.2f\n", s1.mphy);
    printf("Marks of Maths: %.2f\n", s1.mmat);
    printf("Marks of Chemistry: %.2f\n", s1.mchem);
    printf("Total marks: %.2f", s1.total);


    return 0;

}