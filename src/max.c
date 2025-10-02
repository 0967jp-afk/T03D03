#include <stdio.h>
int find_max(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
    
}

int main (void) {
    int num1, num2;
    if (scanf("%d %d", &num1, &num2) != 2) {
        printf("n/a\n");
        return 1;
    }

    int maximum = find_max(num1, num2);
    printf("%d\n", maximum);
    return 0;
}