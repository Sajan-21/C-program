#include<stdio.h>
#include<stdlib.h>

int main() {

    int num1, num2, sum;

    printf("enter 2 numbers\n");
    scanf("%d%d", &num1, &num2);

    sum = num1 + num2;

    printf("sum of %d + %d = %d", num1, num2, sum);

    return 0;
}