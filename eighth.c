//Input two numbers and an operator (+, -, *, /). Perform the corresponding mathematical operation using conditional statements.
#include <stdio.h>
int main() {
    float a,b,c;
    char operator;
    printf("Enter two numbers and an operator (+, -, *, /): ");
    scanf("%f %f %c", &a, &b, &operator);
    if (operator=="+") {
        c = a + b;
        printf("Result: %.2f\n", c);
    } else if (operator=="-") {
        c = a - b;
        printf("Result: %.2f\n", c);
    } else if (operator=="*") {
        c = a * b;
        printf("Result: %.2f\n", c);
    } else if (operator=="/") {
        if (b != 0) {
            c = a / b;
            printf("Result: %.2f\n", c);
        } else {
            printf("Error: Division by zero is not allowed.\n");
        }
    } else {
        printf("Error: Invalid operator.\n");
    }
    return 0;
}