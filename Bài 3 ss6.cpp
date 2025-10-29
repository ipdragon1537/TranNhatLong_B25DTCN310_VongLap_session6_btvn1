#include <stdio.h>

int main() {
    int N, sum = 0;
    printf("Moi ban nhap vao mot so nguyen duong N: ");
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        sum += i;
    }
    printf("Tong cua cac so tu 1 den %d la: %d\n", N, sum);
    return 0;
}
