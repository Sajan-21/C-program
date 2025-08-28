#include<stdio.h>
#include<stdlib.h>

int main() {

    int lim, arr[100], i, sum = 0;

    printf("enter the limit of array");
    scanf("%d", &lim);

    printf("enter the array\n");
    for(i = 0; i < lim; i++) {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    printf("sum of the array are : %d", sum);


    return 0;
}