/*
 * Project: Menu-Driven Calculator
 * Course: Problem Solving Using C
 * Concepts: functions, switch-case, loops, operators, input validation
 */
#include <stdio.h>
#include <stdlib.h>

static void clear_input(void)
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) { }
}

static int read_number(double *value)
{
    if (scanf("%lf", value) != 1) {
        clear_input();
        return 0;
    }
    return 1;
}

int main(void)
{
    int choice;
    double a, b;

    do {
        printf("\n===== MENU-DRIVEN CALCULATOR =====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Remainder (integers)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a menu number.\n");
            clear_input();
            continue;
        }

        if (choice == 6) {
            printf("Thank you for using the calculator.\n");
            break;
        }

        if (choice < 1 || choice > 6) {
            printf("Invalid choice. Try again.\n");
            continue;
        }

        printf("Enter two numbers: ");
        if (!read_number(&a) || !read_number(&b)) {
            printf("Invalid number input. Try again.\n");
            continue;
        }

        switch (choice) {
            case 1:
                printf("Result = %.2f\n", a + b);
                break;
            case 2:
                printf("Result = %.2f\n", a - b);
                break;
            case 3:
                printf("Result = %.2f\n", a * b);
                break;
            case 4:
                if (b == 0.0)
                    printf("Error: division by zero is not allowed.\n");
                else
                    printf("Result = %.2f\n", a / b);
                break;
            case 5:
                if (b == 0.0) {
                    printf("Error: remainder by zero is not allowed.\n");
                } else if (a != (int)a || b != (int)b) {
                    printf("Remainder requires integer values.\n");
                } else {
                    printf("Remainder = %d\n", (int)a % (int)b);
                }
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (1);

    return 0;
}
