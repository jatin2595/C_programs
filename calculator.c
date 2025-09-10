#include <stdio.h>
#include <math.h> 

int main() {
    char operator;
    double num1, num2, result;
    int int1, int2;
    char choice;

    do {
        printf("\nEnter an operator (+, -, *, /, %%, ^): ");
        scanf(" %c", &operator);


        if (operator == '%') {

            printf("Enter two integers: ");
            scanf("%d %d", &int1, &int2);

            if (int2 == 0) {
                printf("Error: Division by zero!\n");
            } else {
                printf("Result: %d\n", int1 % int2);
            }
        } else {
   
            printf("Enter two numbers: ");
            scanf("%lf %lf", &num1, &num2);

            switch (operator) {
                case '+':
                    result = num1 + num2;
                    printf("Result: %.2lf\n", result);
                    break;
                case '-':
                    result = num1 - num2;
                    printf("Result: %.2lf\n", result);
                    break;
                case '*':
                    result = num1 * num2;
                    printf("Result: %.2lf\n", result);
                    break;
                case '/':
                    if (num2 != 0) {
                        result = num1 / num2;
                        printf("Result: %.2lf\n", result);
                    } else {
                        printf("Error: Division by zero!\n");
                    }
                    break;
                case '^':
                    result = pow(num1, num2);
                    printf("Result: %.2lf\n", result);
                    break;
                default:
                    printf("Error: Invalid operator\n");
            }
        }



        printf("\nDo you want to perform another calculation? (y/n): ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    printf("Calculator exited.\n");
    return 0;
}
