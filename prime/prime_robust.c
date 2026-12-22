#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <limits.h>
#include <ctype.h>

/**
 * Checks whether a given integer is a prime number.
 */
bool isPrime(long long n) {
    if (n <= 1) {
        return false;
    }
    if (n == 2 || n == 3) {
        return true;
    }
    if (n % 2 == 0 || n % 3 == 0) {
        return false;
    }

    // Check potential factors of the form 6k ± 1 up to sqrt(n)
    for (long long i = 5; i <= n / i; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }

    return true;
}

/**
 * Safely reads a valid integer from standard input.
 * Rejects letters, symbols, empty inputs, and out-of-range numbers.
 */
bool getValidInteger(const char *prompt, long long *outValue) {
    char buffer[128];

    while (true) {
        printf("%s", prompt);

        // Read the entire line of input safely
        if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
            return false; // Handle EOF (e.g., Ctrl+D / Ctrl+Z)
        }

        // Remove trailing newline character
        buffer[strcspn(buffer, "\n")] = '\0';

        // Skip leading whitespace
        char *start = buffer;
        while (isspace((unsigned char)*start)) {
            start++;
        }

        // Reject empty input
        if (*start == '\0') {
            printf("Invalid input. Please enter numbers only.\n\n");
            continue;
        }

        // Convert string to integer
        char *endptr;
        errno = 0;
        long long value = strtoll(start, &endptr, 10);

        // Skip trailing whitespace after the number
        while (isspace((unsigned char)*endptr)) {
            endptr++;
        }

        // Ensure the entire string was a valid number (no trailing letters like "12abc")
        if (*endptr != '\0') {
            printf("Invalid input. Letters and symbols are not allowed.\n\n");
            continue;
        }

        // Check for integer overflow/underflow
        if (errno == ERANGE) {
            printf("Number out of range. Please enter a smaller number.\n\n");
            continue;
        }

        *outValue = value;
        return true;
    }
}

int main(void) {
    long long num;

    if (!getValidInteger("Enter number: ", &num)) {
        printf("\nInput terminated.\n");
        return EXIT_FAILURE;
    }

    if (num < 0) {
        printf("You entered %lld. Negative numbers are not prime.\n", num);
    } else if (isPrime(num)) {
        printf("%lld is a prime number.\n", num);
    } else {
        printf("%lld is not a prime number.\n", num);
    }

    return EXIT_SUCCESS;
}