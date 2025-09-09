#include<stdio.h>

void greetings(char name[], int age);

int main() {
    greetings("john", 28);
    return 0;
}

void greetings(char name[], int age) {
    printf("hello %s, you are %d years old.", name, age);
}