#include <stdio.h>

int main() {
    int N, tong = 0;

    printf("Nhap N = ");
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        tong += i;
    }

    printf("Tong = %d\n", tong);

    return 0;
}
