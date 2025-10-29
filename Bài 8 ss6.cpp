#include <stdio.h>

int timUCLN(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int so1, so2;
    long long bcnn;

    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &so1);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &so2);
    if (so1 <= 0 || so2 <= 0) {
        printf("Vui long nhap hai so nguyen duong.\n");
    } else {
        int ucln = timUCLN(so1, so2);
        bcnn = (long long)so1 * so2 / ucln;
        printf("Boi chung nho nhat (BCNN) cua %d va %d la: %lld\n", so1, so2, bcnn);
    }

    return 0;
}
