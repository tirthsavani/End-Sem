#include <stdio.h>

int main(){

    int sum=0;
    for(int i=1; i<=100; i++)
    {
        if(i%39==0)
        {
            sum = sum+i;
        }
    }

    printf("Sum of integers divisible by 3 and 13 is %d", sum);

    return 0;
}