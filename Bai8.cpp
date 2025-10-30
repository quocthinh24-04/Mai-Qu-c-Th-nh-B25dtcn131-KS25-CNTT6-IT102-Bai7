#include <stdio.h>

int main() {
    int n, x, dem = 0, temp;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    printf("Nhap chu so x (0-9): ");
    scanf("%d", &x);

    temp = n;
    while (temp != 0) {
        if (temp % 10 == x)
            dem++;
        temp /= 10;
    }

    printf("Chu so %d xuat hien %d lan trong %d", x, dem, n);
    return 0;
}

