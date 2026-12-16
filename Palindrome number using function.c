#include <stdio.h>

int isPalindrome(int n) {
    int orig = n, rev = 0;
    if (n < 0) return 0;
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return orig == rev;
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (isPalindrome(num))
        printf("%d is a Palindrome\n", num);
    else
        printf("%d is Not a Palindrome\n", num);
    return 0;
}
