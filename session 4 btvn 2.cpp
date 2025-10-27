#include <stdio.h>

int main() {
    int n;

    // Nh?p s? nguyên t? bàn phím
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    // Ki?m tra ch?n hay l?
    if (n % 2 == 0) {
        printf("So vua nhap la so chan");
    } else {
        printf("So vua nhap la so le");
    }

    return 0;
}

