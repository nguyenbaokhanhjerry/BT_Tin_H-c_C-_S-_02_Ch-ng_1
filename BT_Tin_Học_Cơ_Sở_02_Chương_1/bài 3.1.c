#include <stdio.h>

int main() {
    int a, b;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    if (a > 0 && b > 0)
        printf("Ca hai so deu lon hon 0\n");
    else
        printf("Khong phai ca hai so deu lon hon 0\n");
    if (a % 2 == 0 || b % 2 == 0)
        printf("It nhat mot so la so chan\n");
    else
        printf("Ca hai so deu la so le\n");
    return 0;
}

