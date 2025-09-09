#include<stdio.h>

int sum(int num1, int num2);

int main() {

    int result;
    result = sum(10, 20);
    printf("sum of the two numbers : %d", result);
    return 0;
}

int sum(int num1, int num2) {
    return num1 + num2;
}