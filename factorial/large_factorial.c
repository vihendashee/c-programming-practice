#include <stdio.h>

// 1000 has 2568 digits, so 3000 is a safe buffer size
#define MAX_DIGITS 3000

int multiply(int x, int res[], int res_size) {
    int carry = 0;

    // Multiply x with every digit currently stored in res[]
    for (int i = 0; i < res_size; i++) {
        int prod = res[i] * x + carry;
        res[i] = prod % 10;  // Store the last digit
        carry = prod / 10;   // Put the rest in carry
    }

    // Add remaining carry digits to the array
    while (carry) {
        res[res_size] = carry % 10;
        carry = carry / 10;
        res_size++;
    }
    return res_size;
}

void factorial(int n) {
    int res[MAX_DIGITS];

    // Initialize result as 1
    res[0] = 1;
    int res_size = 1;

    // Apply standard factorial formula: n! = 1 * 2 * 3 * ... * n
    for (int x = 2; x <= n; x++) {
        res_size = multiply(x, res, res_size);
    }

    printf("Factorial of %d (%d digits):\n", n, res_size);
    
    // Print the array in reverse order to display the correct number
    for (int i = res_size - 1; i >= 0; i--) {
        printf("%d", res[i]);
    }
    printf("\n");
}

int main() {
    factorial(1000);
    return 0;
}