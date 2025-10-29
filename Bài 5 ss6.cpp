#include <stdio.h>

int main() {
    for (int bandau = 1; bandau <= 9; bandau++) {
        printf("--- Bang cuu chuong so %d ---\n", bandau);
        for (int he_so = 1; he_so <= 10; he_so++) {
            int ket_qua = bandau * he_so;
            printf("%d * %d = %d\n", bandau, he_so, ket_qua);
        }
        printf("\n");
    }
    return 0;
}
