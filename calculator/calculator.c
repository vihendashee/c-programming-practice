#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int gcd(int a, int b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

int lcm(int a, int b) {
    return (a * b) / gcd(a, b);
}

int factorial(int n) {
    if (n == 0)
        return 1;
    return n * factorial(n - 1);
}

void fibonacci(int n) {
    int t1 = 0, t2 = 1, nextTerm;
    for (int i = 1; i <= n; ++i) {
        if(i == 1) {
            printf("%d ", t1);
            continue;
        }
        if(i == 2) {
            printf("%d ", t2);
            continue;
        }
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
        printf("%d ", nextTerm);
    }
}

void print_primes(int n) {
    for (int i = 2; i <= n; i++) {
        int is_prime = 1;
        for (int j = 2; j < i; j++) {
            if (i % j == 0) {
                is_prime = 0;
                break;
            }
        }
        if (is_prime) {
            printf("%d ", i);
        }
    }
}

void print_even(int n) {
    for (int i = 2; i <= n; i += 2) {
        printf("%d ", i);
    }
}

void print_odd(int n) {
    for (int i = 1; i <= n; i += 2) {
        printf("%d ", i);
    }
}

int main()
{
    int num1 ,num2 ;
    printf("Enter the first number: ");
    scanf("%d", &num1);

    printf("Enter the second number: ");
    scanf("%d",&num2);

    printf("Addition : %d\n", num1 + num2);
    printf("Subtraction : %d\n", num1 - num2);
    printf("Multiplication : %d\n", num1 * num2);
    printf("Division : %.2f\n", (float)num1 / num2);
    printf("Modulus : %d\n", num1 % num2);
    printf("Exponentiation : %d\n", (int)pow(num1, num2));
    printf("Square root of first number : %.2f\n", sqrt(num1));
    printf("Square root of second number : %.2f\n", sqrt(num2));
    printf("Absolute value of first number : %d\n", abs(num1));
    printf("Absolute value of second number : %d\n", abs(num2));
    printf("Maximum of two numbers : %d\n", (num1 > num2) ? num1 : num2);
    printf("Minimum of two numbers : %d\n", (num1 < num2) ? num1 : num2);
    printf("Average of two numbers : %.2f\n", (num1 + num2) / 2.0);
    printf("Greatest common divisor (GCD) of two numbers : %d\n", gcd(num1, num2));
    printf("Least common multiple (LCM) of two numbers : %d\n", lcm(num1, num2));
    printf("Factorial of first number : %d\n", factorial(num1));
    printf("Factorial of second number : %d\n", factorial(num2));
    printf("Fibonacci series up to first number : ");
    fibonacci(num1);
    printf("\nFibonacci series up to second number : ");
    fibonacci(num2);
    printf("\n");
    printf("Prime numbers up to first number : ");
    print_primes(num1);
    printf("\n");
    printf("Prime numbers up to second number : ");
    print_primes(num2);
    printf("\n");
    printf("Even numbers up to first number : ");
    print_even(num1);
    printf("\n");
    printf("Even numbers up to second number : ");
    print_even(num2);
    printf("\n");
    printf("Odd numbers up to first number : ");
    print_odd(num1);    
    printf("\n");
    printf("Odd numbers up to second number : ");
    print_odd(num2);    
    printf("\n");
    
    return 0;

}
