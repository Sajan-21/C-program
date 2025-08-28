#include<stdio.h>
#include<stdlib.h>

int main() {

    float num1, num2, num3, avg;

    printf("enter 3 numbers\n");
    scanf("%f%f%f", &num1, &num2, &num3);

    avg = (num1 + num2 + num3) / 3;

    printf("average of %f, %f, %f is %f", num1, num2, num3, avg);

    return 0;
}