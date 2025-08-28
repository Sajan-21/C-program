#include<stdio.h>
#include<stdlib.h>

int main() {

    int number, i, flag = 0;

    printf("enter a number");
    scanf("%d", &number);

    for ( i = 2; i < number/2; i++ ){
        if(number % i == 0) {
            flag = 1;
            break;
        }
    }

    if(flag == 1) {
        printf("%d is not a prime number", number);
    }else {
        printf("%d is a prime number", number);
    }

    return 0;
}