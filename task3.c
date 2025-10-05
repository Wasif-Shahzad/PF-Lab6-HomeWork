/* Lab 6 - HomeWork - task3.c */
#include <stdio.h>

int main() {
    // TODO: implement task 3
    int cntEven = 0, cntOdd = 0;
    for(int i = 1; i <= 10; i++) {
        int n;
        printf("Enter Number #%d: ", i);
        scanf("%d", &n);
        if(n % 2 == 0) cntEven++;
        else cntOdd++;
    }
    printf("There are %d even integers and %d odd integers\n", cntEven, cntOdd);
    return 0;
}
