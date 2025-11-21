#include <stdio.h>

int main(){

    int arr[10];
    for(int i=0; i<10; i++){

        printf("Enter age:  \n");
        scanf("%d", &arr[i]);

    }
    
    for(int i; i<10; i++){

        if(arr[i]>=18 && arr[i]<=100){
            printf("Person of age %d is eligible\n", arr[i]);
        }
    }
}