#include <stdio.h>
int main(void) {
    double x, y;


    if (scanf("%lf %lf", &x, &y) != 2) {
        printf("n/a\n");
        return 1;
    }
    double distance_squared = x * x + y * y;

    if (distance_squared < 25.0) {
        printf("GOTCHA\n");
    } else {
        printf("MISS\n");
    }
    
    return 0;

}

