#include <stdio.h>
#include <stdlib.h>

void inTungChuSo(long long n) {
    if (n < 0) {
        printf("- "); 
        n = abs(n); 
    }
    if (n < 10) {
        printf("%lld ", n);
        return;
    }
    inTungChuSo(n / 10);
    printf("%lld ", n % 10);
}

int main() {
    long long soNguyen;
    printf("Nhap mot so nguyen: ");
    scanf("%lld", &soNguyen);
    if (soNguyen == 0) {
        printf("0\n");
    } else {
        printf("Cac chu so cua so da nhap la: ");
        inTungChuSo(soNguyen);
        printf("\n");
    }
    return 0;
}
