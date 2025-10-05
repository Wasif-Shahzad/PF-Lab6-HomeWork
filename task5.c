/* Lab 6 - HomeWork - task5.c */
#include <stdio.h>

int main() {
    // TODO: implement task 5
    int n;
    printf("Enter the number to be checked: ");
    scanf("%d", &n);
    int sumOfDivisors = 0;
    for(int i = 1; i < n; i++) {
        if(n % i == 0) {
            sumOfDivisors += i;
        }
    }
    if(sumOfDivisors == n) {
        printf("Given number is a perfect number\n");
    } else {
        printf("Given number is not a perfect number\n");
    }
    return 0;
}
