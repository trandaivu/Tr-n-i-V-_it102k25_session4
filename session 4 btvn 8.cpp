#include <stdio.h>

int main() {
    int a, b, c;

    // Nhap 3 canh tam giac
    printf("Nhap 3 so nguyen a, b, c: ");
    scanf("%d %d %d", &a, &b, &c);

    // Kiem tra dieu kien tam giac
    if (a > 0 && b > 0 && c > 0 && 
        a + b > c && a + c > b && b + c > a) {
        printf("La 3 canh tam giac\n");
    } else {
        printf("Khong phai 3 canh tam giac\n");
    }

    return 0;
}


