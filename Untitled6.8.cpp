#include <stdio.h>

int main() {
    int a, b, x, y, r, ucln, bcnn;

    printf("Nhap so nguyen duong a: ");
    scanf("%d", &a);

    printf("Nhap so nguyen duong b: ");
    scanf("%d", &b);

    x = a;
    y = b;

    while (y != 0) {
        r = x % y;
        x = y;
        y = r;
    }

    ucln = x;
    bcnn = (a * b) / ucln;

    printf("BCNN = %d\n", bcnn);

    return 0;
}

