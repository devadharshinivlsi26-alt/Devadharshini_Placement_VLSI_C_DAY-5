#include <stdio.h>

int reverseHelper(int n, int rev) {
    if (n == 0) return rev;
    return reverseHelper(n / 10, rev * 10 + (n % 10));
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n >= 0 && n == reverseHelper(n, 0))
        printf("%d is a Palindrome\n", n);
    else
        printf("%d is Not a Palindrome\n", n);
    return 0;
}
