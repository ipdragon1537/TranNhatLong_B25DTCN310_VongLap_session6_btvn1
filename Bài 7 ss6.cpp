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
    int number1, number2;
    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &so1);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &so2);
    if (number1 <= 0 || number2 <= 0) {
        printf("Vui long nhap hai so nguyen duong.\n");
    } else {
        int ucln = timUCLN(number1, number2);
        printf("Uoc chung lon nhat (UCLN) cua %d va %d la: %d\n", number1, number2, ucln);
    }

    return 0;
}
