#include<stdio.h>
#include<stdlib.h>

int main() {

    int a;

    printf("enter a number : ");
    scanf("%d", &a); // %d is known as the format specifier. It represents the variable is going to display here is an integer.
    // When we use scanf to get an integer or a character or a floating value, we should place a '&' symbol before the variable which is going to store the value.
    printf("you have entered %d", a);

    return 0;
}