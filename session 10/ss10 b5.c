#include <stdio.h>

int main() {
    int N; // so phan tu cua mang
    scanf("%d", &N);

    int A[N]; // khai bao mang
    for (int I = 0; I < N; I++) {
        scanf("%d", &A[I]); // nhap cac phan tu cua mang
    }

    int X; // so can tim
    scanf("%d", &X);

    int COUNT = 0; // bien dem so lan xuat hien

    // thuc hien tim kiem tuan tu
    for (int I = 0; I < N; I++) {
        if (A[I] == X) {
            COUNT++; // tang bien dem khi tim thay
        }
    }

    // in ket qua
    printf("%d\n", COUNT);

    return 0;
}
