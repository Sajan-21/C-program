#include<stdio.h> // This angle bracket statement is called preprocessor directive. It helps compiler to identify the keywords in the program.

int main() { // The main - Every C program start runs with this main function.

    //VARIABLES: Variables are the user defined names that we name a memory location to access the data in that memory.
    int number = 10; // "number" is the variable name and 10 is the data. whenever I need that 10, I just want to call the "number".
    int num; // here I just declared a variable but not initialize any values in it.
    num = 20; // here I initialized 20 to the variable num.
    num = 30; // updated the value in num variable. now the value of num become 30.

    // we should specify the datatype of a value before naming of a variable like above.

    //DATATYPES (Common/basic)
    int random_number = 5; // data type int specified variables stores integer values eg: 5, 6, 100, 97 etc.
    float pi = 3.14; // datatype float specified variables stores floating values or decimal values. eg: 3.33, 10.45, 6.0, 1.32, 97.88 etc.
    char star = '*'; // Char datatype stores a single character. eg: '%', 'a', 'A', 'b', ',' etc.

    //CONSTANTS
    /*
        There are 3 types of constants in c.
        1) Integer constants: 1, 2, 3, 0, -1, -2 etc.
        2) Real constants: 1.0, 2.0, 3.14, -2.44 etc.
        3) Character constantants: 'A', 'a', 'x', '&', '*' etc
    */

    //KEYWORDS
    /*
        There are 32 keywords in c such as int, double, float, char, if, for, continue etc.
        These are predefined words. and the compiler knows what these words means in c program.
        and also we can't use these words to name a variable.
    */

    printf("Hello World\n"); // printf: helps to display the content written inside the qoutes in the console. The "\n" is used to go to the next line.
    


    return 0; // return : we write the return 0 because the int main(), if we declare the function using int, we should return an integer value.
}