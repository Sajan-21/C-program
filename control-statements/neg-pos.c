#include<stdio.h>
#include<stdlib.h>

int main() {

    int number;

    printf("enter a number : ");
    scanf("%d", &number);

    if(number > 0) {
        printf("%d is a positive number", number);
    }else {
        printf("%d is a negative number", number);
    }

    return 0;
}