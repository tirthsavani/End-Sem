#include <stdio.h>
#include <string.h>
typedef struct cricketers{

    char name[50];
    int age;
    int match;
    float avg;

} crkt;

int main(){

    crkt p[10], temp;

    printf("Enter the details of the players: \n");
    for(int i=0; i<10; i++){

        printf("Player %d\n", i+1);
        printf("Name:\n");
        scanf("%s", p[i].name);
        printf("Age \n");
        scanf("%d", &p[i].age);
        printf("Matches played \n");
        scanf("%d", &p[i].match);
        printf("Avg score \n");
        scanf("%f", &p[i].avg);

    }

    for(int i=0; i<10; i++ ){
        for(int j=i+1; j<10; j++){

            if(p[i].avg>p[j].avg){
            temp = p[i];
            p[i] = p[j];
            p[j] = temp;

            }
        }
    }

    printf("\nCricketers info ordered in ascending order according to avg runs: \n");

    for(int i=0; i<10; i++){

        printf("----------------\n");
        printf("Player name: %s\n", p[i].name);
        printf("Age: %d \n", p[i].age);
        printf("Matches played: %d\n", p[i].match);
        printf("Avg score: %.2f\n", p[i].avg);

    }

    return 0;

}