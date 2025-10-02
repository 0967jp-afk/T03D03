#include <stdio.h>
#include <math.h>

int main(void) {
    double x;
    if (scanf("%lf", &x) != 1) {
        printf("n/a\n");
        return 1;
    }
    double part1 = 7e-3 * pow(x, 4);
    double cube_root = pow(x, 1.0/3.0);
    double part2 = ((22.8 * cube_root - 1000) * x + 3);
    double denominator = (x * x) / 2;
    double part4 = x * pow(10 + x, 2/x);
    double y = part1 + (part2 / denominator) - part4 - 1.01;
    printf("%.1lf\n", y);

    return 0;

}