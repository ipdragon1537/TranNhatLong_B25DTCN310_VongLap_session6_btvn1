#include <stdio.h>
#include <math.h>

int main() {
    int n;   
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("- ");
        n = -n;
    }
    if (n == 0) {
        printf("0\n");
        return 0;
    }
    int temp = n;
    int count = 0;
    while (temp > 0) {
        count++;
        temp /= 10;
    }
    printf("Cac chu so tu trai sang phai: ");
    
    for (int i = count - 1; i >= 0; i--) {
        int digit = (n / (int)pow(10, i)) % 10;
        printf("%d ", digit);
    }
    
    printf("\n");
    
    return 0;
}
