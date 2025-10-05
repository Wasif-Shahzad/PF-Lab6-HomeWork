/* Lab 6 - HomeWork - task2.c */
#include <stdio.h>

int main() {
    // TODO: implement task 2
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);
    int sumOfDigits = 0;
    while(n > 0) {
        sumOfDigits += n % 10;
        n /= 10;
    }
    printf("The sum of digits is: %d\n", sumOfDigits);
    return 0;
}
