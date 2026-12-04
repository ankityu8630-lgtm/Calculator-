#include <stdio.h>

int main(void) {
    double number1, number2, result;
    char operator;

    printf("Simple Calculator\n");
    printf("Enter operation (e.g. 10 + 5): ");
    
    if (scanf("%lf %c %lf", &number1, &operator, &number2) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    switch (operator) {
        case '+':
            result = number1 + number2;
            break;
        case '-':
            result = number1 - number2;
            break;
        case '*':
            result = number1 * number2;
            break;
        case '/':
            if (number2 == 0) {
                printf("Error: Cannot divide by zero.\n");
                return 1;
            }
            result = number1 / number2;
            break;
        default:
            printf("Invalid operator.\n");
            return 1;
    }

    printf("Result: %.2lf\n", result);
    return 0;
}
