#include <stdio.h>

int main(void) {
    int num1, num2;

    if (scanf("%d %d", &num1, &num2) != 2) {
        printf("n/a\n");
        return 1;
    }
    int difference = num1 - num2;
    int product = num1 * num2;
    int sum_result = num1 + num2;

    int quotient;
    if (num2 == 0) {
        printf("n/a\n");
        return 1;
    } else {
        quotient = num1 / num2;
    }
    printf("%d %d %d %d", sum_result, difference, product, quotient);

    return 0;
}

