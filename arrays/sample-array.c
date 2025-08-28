#include<stdio.h>
#include<stdlib.h>

int main() {

    int arr[5], i, arrLimit;

    printf("enter array limit");
    scanf("%d", &arrLimit);

    printf("enter 5 numbers into an array");
    for(i = 0; i < arrLimit; i++) {
        scanf("%d", &arr[i]);
    }
    for(i = 0; i < arrLimit; i++) {
        printf("%d, ", arr[i]);
    }

    return 0;
}