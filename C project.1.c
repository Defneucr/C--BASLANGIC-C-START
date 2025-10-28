#include <stdio.h>
#include <stdio.h>

int main() {
    int number;
    int choice;
    int i, fact, isPrime = 1;
    int a, b, c;

    do {
        printf("\n1  -----  CALCULATE FACTORIAL\n");
        printf("2  -----  CALCULATE FIBONACCI SERIES\n");
        printf("3  -----  PRIME NUMBER CHECK\n");
        printf("4  -----  EXIT\n");

        printf("Please make a choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a number:\n");
                scanf("%d", &number);
                fact = 1;
                for (i = 1; i <= number; i++) {
                    fact *= i;
                }
                printf("The factorial of %d is %d.\n", number, fact);
                break;

            case 2:
                a = 0;
                b = 1;
                printf("How many terms do you want?\n");
                scanf("%d", &number);
                printf("%d\n%d\n", a, b);
                for (i = 3; i <= number; i++) {
                    c = a + b;
                    printf("%d\n", c);
                    a = b;
                    b = c;
                }
                break;

            case 3:
                printf("Enter a number:\n");
                scanf("%d", &number);
                isPrime = 1;
                if (number <= 1) {
                    printf("%d is not a prime number.\n", number);
                } else {
                    for (i = 2; i <= number / 2; i++) {
                        if (number % i == 0) {
                            isPrime = 0;
                            break;
                        }
                    }
                    if (isPrime == 1) {
                        printf("%d is a prime number.\n", number);
                    } else {
                        printf("%d is not a prime number.\n", number);
                    }
                }
                break;

            case 4:
                printf("Exiting the program...\n");
                break;

            default:
                printf("Invalid choice. Please try again.\n");
        }

    } while (choice != 4);

    return 0;
}

