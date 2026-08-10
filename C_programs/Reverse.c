#include <stdio.h>
int main() {
    int num, remainder;
    int reversed = 0;
    printf("Enter an integer: ");
    scanf("%d", &num);
    for (; num != 0; num /= 10) {
        remainder = num % 10;
        reversed = reversed * 10 + remainder;
    }
    printf("Reversed number: %d\n", reversed);
    return 0;
}
