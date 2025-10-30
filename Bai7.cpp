#include <stdio.h>

int main() {
    int a, b, i, j, nguyento;
    printf("Nhap a, b: ");
    scanf("%d %d", &a, &b);

    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    printf("Cac so nguyen to trong khoang [%d, %d] la:\n", a, b);

    for (i = a; i <= b; i++) {
        if (i < 2)
            continue;
        nguyento = 1;
        for (j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                nguyento = 0;
                break;
            }
        }
        if (nguyento == 1)
            printf("%d ", i);
    }

    return 0;
}

