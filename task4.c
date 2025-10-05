/* Lab 6 - HomeWork - task4.c */
#include <stdio.h>

int main() {
    // TODO: implement task 4
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        printf("Printing the table of %d\n", i);
        for(int j = 1; j <= 10; j++) {
            printf("%d x %d = %d\n", i, j, i * j);
        }
        printf("--------------\n");
    }
    return 0;
}
