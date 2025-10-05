/* Lab 6 - HomeWork - task7.c */
#include <stdio.h>

int main() {
    // TODO: implement task 7
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    int a = 1, b = 1, c, counter = 1;
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= a; j++) {
            printf("%d ", counter);
            counter++;
        }
        printf("\n");
        c = a + b;
        a = b;
        b = c;
    }
    return 0;
}
