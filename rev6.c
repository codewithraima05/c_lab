#include <stdio.h>
int sumDigits(int n) {
    int sum = 0;
    while (n > 0) {
        sum = sum + n % 10;
        n = n / 10;
    }
    return sum;
}
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    while (n >= 10) {
        n = sumDigits(n);
        printf("Sum of digits:%d\n", n);
    }
    printf("Digital root: %d\n", n);
    return 0;
}