#include <stdio.h>

int main() {
    int so1, so2, so3;
    int luaChon;
    int daNhapSo = 0; 

    do {
        printf("\n--- MENU CHUONG TRINH ---\n");
        printf("1. Nhap 3 so\n");
        printf("2. Tinh tong 3 so\n");
        printf("3. Tinh trung binh cong 3 so\n");
        printf("4. Tim so nho nhat\n");
        printf("5. Tim so lon nhat\n");
        printf("6. Thoat\n");
        printf("------------------------\n");
        printf("Moi ban chon mot chuc nang: ");
        scanf("%d", &luaChon);

        switch (luaChon) {
            case 1:
                printf("Nhap so thu nhat: ");
                scanf("%d", &so1);
                printf("Nhap so thu hai: ");
                scanf("%d", &so2);
                printf("Nhap so thu ba: ");
                scanf("%d", &so3);
                daNhapSo = 1;
                break;
            case 2:
                if (daNhapSo) {
                    int tong = so1 + so2 + so3;
                    printf("Tong cua 3 so la: %d\n", tong);
                } else {
                    printf("Vui long nhap 3 so truoc!\n");
                }
                break;
            case 3:
                if (daNhapSo) {
                    float tbc = (float)(so1 + so2 + so3) / 3;
                    printf("Trung binh cong cua 3 so la: %.2f\n", tbc);
                } else {
                    printf("Vui long nhap 3 so truoc!\n");
                }
                break;
            case 4:
                if (daNhapSo) {
                    int min = so1;
                    if (so2 < min) min = so2;
                    if (so3 < min) min = so3;
                    printf("So nho nhat la: %d\n", min);
                } else {
                    printf("Vui long nhap 3 so truoc!\n");
                }
                break;
            case 5:
                if (daNhapSo) {
                    int max = so1;
                    if (so2 > max) max = so2;
                    if (so3 > max) max = so3;
                    printf("So lon nhat la: %d\n", max);
                } else {
                    printf("Vui long nhap 3 so truoc!\n");
                }
                break;
            case 6:
                printf("Chuong trinh ket thuc. Tam biet!\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai.\n");
                break;
        }
    } while (luaChon != 6);

    return 0;
}
