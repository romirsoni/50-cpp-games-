/*
 * Name      : Romir Soni
 * C Program : 4. Simple calculator using switch
 * Problem   : Perform addition, subtraction, multiplication or division.
 * Logic     : switch selects the operation from the operator character. Before
 *             division, the second number is checked so that it is not zero.
 */
#include <stdio.h>

int main(void)
{
    double a, b;
    char op;

    printf("Enter expression (e.g. 8 + 2): ");
    scanf("%lf %c %lf", &a, &op, &b);

    switch (op) {
        case '+':
            printf("Result = %.2f\n", a + b);
            break;
        case '-':
            printf("Result = %.2f\n", a - b);
            break;
        case '*':
            printf("Result = %.2f\n", a * b);
            break;
        case '/':
            if (b != 0)
                printf("Result = %.2f\n", a / b);
            else
                printf("Division by zero is not allowed\n");
            break;
        default:
            printf("Invalid operator\n");
    }

    return 0;
}
