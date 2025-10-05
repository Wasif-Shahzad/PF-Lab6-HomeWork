/* Lab 6 - HomeWork - task1.c */
#include <stdio.h>

int main() {
    // TODO: implement task 1
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);
    int reversedInteger = 0;
    while(n > 0) {
        int curDigit = n % 10;
        reversedInteger = reversedInteger * 10 + curDigit;
        n /= 10;
    }
    printf("The reversed number is: %d\n", reversedInteger);
    return 0;
}
