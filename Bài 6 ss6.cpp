#include <stdio.h>
#include <stdlib.h>

int main() {
    float number1, number2;
    int lua_chon;
    printf("Moi ban nhap so thu nhat: ");
    scanf("%f", &number1);
    printf("Moi ban nhap so thu hai: ");
    scanf("%f", &number2);
    while (1) {
        printf("\n======= MENU CHUC NANG =======\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat chuong trinh\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &lua_chon);
        switch (lua_chon) {
            case 1:
                printf("=> Ket qua Tong: %.2f + %.2f = %.2f\n", number1, number2, number1 + number2);
                break;
            case 2:
                printf("=> Ket qua Hieu: %.2f - %.2f = %.2f\n", number1, number2, number1 - number2);
                break;
            case 3:
                printf("=> Ket qua Tich: %.2f * %.2f = %.2f\n", number1, number2, number1 * number2);
                break;
            case 4:
                if (number2 == 0) {
                    printf("=> Loi: Khong the chia cho so 0!\n");
                } else {
                    printf("=> Ket qua Thuong: %.2f / %.2f = %.2f\n", number1, number2, number1 / number2);
                }
                break;
            case 5:
                printf("=> Dang thoat chuong trinh. Tam biet!\n");
                exit(0); 
                break;
            default:
                printf("=> Loi: Lua chon khong hop le. Vui long chon tu 1 den 5.\n");
        }
    }
    return 0;
}
