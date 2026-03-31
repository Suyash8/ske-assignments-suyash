#include <stdio.h>

long long factorial(int n) {
    if (n < 0) {
        return -1;
    }
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

long long fibonacci(int n) {
    if (n <= 0) {
        return 0;
    }
    if (n == 1) {
        return 0;
    }
    if (n == 2) {
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int sum_of_digits(int n) {
    if (n < 0) {
        n = -n;
    }
    if (n == 0) {
        return 0;
    }
    return (n % 10) + sum_of_digits(n / 10);
}

long long power(int base, int exp) {
    if (exp < 0) {
        return -1;
    }
    if (exp == 0) {
        return 1;
    }
    return base * power(base, exp - 1);
}

int gcd(int a, int b) {
    if (b == 0) {
        return (a < 0) ? -a : a;
    }
    return gcd(b, a % b);
}

int main(void) {
    int choice;

    do {
        int n, a, b, exp;
        printf("\n=== Recursion Programs ===\n");
        printf("1. Factorial\n");
        printf("2. Fibonacci Series\n");
        printf("3. Sum of Digits\n");
        printf("4. Power of a Number\n");
        printf("5. GCD of Two Numbers\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a number: ");
                scanf("%d", &n);
                if (n < 0) {
                    printf("Factorial not defined for negative numbers.\n");
                } else {
                    printf("Factorial of %d = %lld\n", n, factorial(n));
                }
                break;

            case 2:
                printf("Enter number of terms: ");
                scanf("%d", &n);
                if (n <= 0) {
                    printf("Please enter a positive number of terms.\n");
                } else {
                    int i;
                    printf("Fibonacci series: ");
                    for (i = 1; i <= n; i++) {
                        printf("%lld ", fibonacci(i));
                    }
                    printf("\n");
                }
                break;

            case 3:
                printf("Enter a number: ");
                scanf("%d", &n);
                printf("Sum of digits of %d = %d\n", n, sum_of_digits(n));
                break;

            case 4:
                printf("Enter base and exponent: ");
                scanf("%d %d", &a, &exp);
                if (exp < 0) {
                    printf("This program handles only non-negative exponents.\n");
                } else {
                    printf("%d^%d = %lld\n", a, exp, power(a, exp));
                }
                break;

            case 5:
                printf("Enter two numbers: ");
                scanf("%d %d", &a, &b);
                printf("GCD(%d, %d) = %d\n", a, b, gcd(a, b));
                break;

            case 0:
                printf("Exiting recursion program.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
