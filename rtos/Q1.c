//Q1
/*
nano sum_of_naturals.c
gcc sum_of_naturals.c -o sum_calculator
./sum_calculator
*/

#include <stdio.h>

int main() {
    
    int n;
    long long sum = 0; // Use long long to prevent potential overflow for large N
    int i;

    // 1. Get input from the user
    printf("Enter a positive integer (N) to calculate the sum of natural numbers up to N: ");
    
    // Read the input and check for invalid input
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Error: Invalid input. Please enter a positive integer.\n");
        return 1; // Exit with an error code
    }

    // 2. Calculate the sum iteratively using a for loop
    for (i = 1; i <= n; ++i) {
        sum += i; // Equivalent to: sum = sum + i
    }

    // 3. Display the final result
    printf("\nCalculation complete:\n");
    printf("The sum of natural numbers from 1 to %d is: %lld\n", n, sum);


    return 0; // Indicate successful execution
}
