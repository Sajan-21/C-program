#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Student {
    char name [50];
    int age;
    char major [50];
    double gpa;
};

int main() {

    struct Student student1;
    strcpy(student1.name, "john");
    student1.age = 20;
    strcpy(student1.major, "computer science");
    student1.gpa = 5.8;

    printf("\nstudent1 : %s\nage : %d\nmajor : %s\ngpa : %f", student1.name, student1.age, student1.major, student1.gpa);

    return 0;
}