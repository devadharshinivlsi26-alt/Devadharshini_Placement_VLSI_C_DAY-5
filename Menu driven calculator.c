#include <stdio.h>

double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }

int main() {
    int choice;
    double a, b;

    do {
        printf("\n1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Exit\nEnter choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 4) {
            printf("Enter two numbers: ");
            scanf("%lf %lf", &a, &b);
        }

        switch (choice) {
            case 1: printf("Result = %.2f\n", add(a, b)); break;
            case 2: printf("Result = %.2f\n", subtract(a, b)); break;
            case 3: printf("Result = %.2f\n", multiply(a, b)); break;
            case 4:
                if (b == 0) printf("Error: Division by zero!\n");
                else printf("Result = %.2f\n", divide(a, b));
                break;
            case 5: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 5);

    return 0;
}
