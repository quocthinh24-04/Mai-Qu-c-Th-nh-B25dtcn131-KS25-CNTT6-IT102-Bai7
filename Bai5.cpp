#include <stdio.h>
#include <math.h>

int main() {
    int number, temp, soChuSo = 0, sum = 0;

    printf("Nhap so nguyen n: ");
    scanf("%d", &number);
    temp = number;
    int dem = number;
    while (dem > 0) {
        soChuSo++;
        dem /= 10;
    }
    dem = number;
    while (dem > 0) {
        int chuSo = dem % 10;
        sum += pow(number, soChuSo);
        dem /= 10;
    }
    if (sum == temp)
        printf("%d la so Armstrong\n", number);
    else
        printf("%d khong phai la so Armstrong\n", number);

    return 0;
}


