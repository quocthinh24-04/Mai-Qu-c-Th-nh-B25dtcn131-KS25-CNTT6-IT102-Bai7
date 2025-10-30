#include <stdio.h>

int main() {
    int number, temp, reversed = 0, digit;

    printf("Nhap mot so nguyen duong: ");
    scanf("%d", &number);

    if (number <= 0) {
        printf("Vui long nhap so nguyen duong!\n");
        return 0;
    }

    temp = number;

    while (temp > 0) {
        digit = temp % 10;         
        reversed = reversed * 10 + digit; 
        temp /= 10;   
    }

    if (reversed == number)
        printf("%d la so doi xung.\n", number);
    else
        printf("%d khong phai la so doi xung.\n", number);

    return 0;
}

