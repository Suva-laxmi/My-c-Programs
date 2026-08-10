#include <stdio.h>
int main() {
    long long n, sum;
    printf("Enter a positive integer (N): ");
    scanf("%lld", &n);

    if (n <= 0) {
        printf("Error: Please enter a natural number greater than 0.\n");
    } else {
        sum = (n * (n + 1)) / 2;
        printf("The sum of first %lld natural numbers is: %lld\n", n, sum);
    }
    return 0;
}
