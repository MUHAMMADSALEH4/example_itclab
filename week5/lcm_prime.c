#include <stdio.h>

int main(void) {
    int num, n, div;  // Declare variables:
                      // num - number currently being factorized or checked
                      // n - loop variable from 2 to 100
                      // div - divisor used in primality test and factorization

    for (n = 2; n <= 100; n++) {  // Loop through numbers from 2 to 100
        num = n;                  // Assign current number to num (will be modified later)
        div = 2;                  // Start divisor from 2 (smallest prime number)

        // Check if the current number 'num' is prime by testing divisors from 2 up to num-1
        int isPrime = 1;  // Flag variable to assume number is prime initially (1 = prime, 0 = not prime)

        while (div < num) {           // Loop through all possible divisors less than num
            if (num % div == 0) {    // If num is divisible by div (i.e., remainder is zero)
                isPrime = 0;         // Then num is NOT prime, set flag to 0
                break;               // Exit the loop early as we found a divisor
            }
            div++;                   // Otherwise, try the next divisor
        }

        printf("%d : ", n);          // Print the number followed by a colon and space

        if (isPrime) {               // If the number is prime
            printf("prime");         // Print "prime"
        } else {
            // If number is not prime, print its prime factors using factorization
            num = n;                 // Reset num to original number for factorization
            div = 2;                 // Reset divisor to 2 for factorization

            while (num != 1) {       // Continue until num is fully factorized (reduced to 1)
                if (num % div == 0) {  // If num is divisible by div
                    num /= div;         // Divide num by div to factor it out
                    printf("%d ", div); // Print the current prime factor followed by space
                } else {
                    div++;              // Otherwise, try next divisor
                }
            }
        }
        puts("");                    // Print a newline character to move to the next line
    }

    return 0;                       // End of program, return 0 to OS indicating successful execution
}

