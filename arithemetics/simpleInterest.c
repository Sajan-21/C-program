#include<stdio.h>
#include<stdlib.h>

int main() {

    int p;
    float r, n, si;

    printf("\nenter the principal amount: ");
    scanf("%d", &p);
    printf("\nenter the interest rate: ");
    scanf("%f", &r);
    printf("\nenter the number of year : ");
    scanf("%f", &n);

    si = (p*r*n) / 100;
    printf("\nsimple interest : %f\n", si);

    return 0;
}