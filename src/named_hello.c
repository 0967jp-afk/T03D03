#include <stdio.h>
int main(void) {
    int name;
    printf("Введите ваше число-имя: ");
    scanf("%d", &name);
    printf("Hello, %d!\n", name);
    return 0;
}