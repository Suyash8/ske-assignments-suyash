#include <stdio.h>

long long factorial(int n) { if (n < 0) return -1; return n < 2 ? 1 : n * factorial(n - 1); }
long long fibonacci(int n) { if (n <= 0) return 0; if (n == 1) return 0; if (n == 2) return 1; return fibonacci(n - 1) + fibonacci(n - 2); }
int sum_of_digits(int n) { if (n < 0) n = -n; return n ? n % 10 + sum_of_digits(n / 10) : 0; }
long long power(int base, int exp) { if (exp < 0) return -1; return exp ? base * power(base, exp - 1) : 1; }
int gcd(int a, int b) { return b ? gcd(b, a % b) : (a < 0 ? -a : a); }

int main(void) {
    int i, n = 5, num = 12345, base = 3, exp = 4, a = 84, b = 30;
    printf("Factorial(%d) = %lld\n", n, factorial(n));
    printf("Fibonacci %d terms: ", n);
    for (i = 1; i <= n; i++) printf("%lld ", fibonacci(i));
    printf("\nSum of digits(%d) = %d\n", num, sum_of_digits(num));
    printf("%d^%d = %lld\n", base, exp, power(base, exp));
    printf("GCD(%d, %d) = %d\n", a, b, gcd(a, b));
    return 0;
}
