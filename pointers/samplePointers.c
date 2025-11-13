#include<stdio.h>
#include<stdlib.h>

int main() {

    int a = 10;
    int *xA = &a;

    printf("memmory address of variable a : %p\n", &a);
    printf("value of pointer variable *xA : %d", *xA);

    return 0;
}