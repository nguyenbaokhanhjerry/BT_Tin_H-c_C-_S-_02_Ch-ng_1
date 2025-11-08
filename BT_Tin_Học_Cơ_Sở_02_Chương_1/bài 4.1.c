#include <stdio.h>

int main() {
    double x;

    printf("Nhap x: ");
    scanf("%lf", &x);

    printf("Can bac hai cua x: %.2f\n", sqrt(x));
    printf("x mu 3: %.2f\n", x * x * x);

    return 0;
}

