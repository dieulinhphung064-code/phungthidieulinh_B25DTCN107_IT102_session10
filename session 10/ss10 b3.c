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

    int FOUND = -1; // bien danh dau neu tim thay

    // thuc hien tim kiem tuan tu
    for (int I = 0; I < N; I++) {
        if (A[I] == X) {
            FOUND = I; // luu vi tri dau tien tim thay
            break; // dung lai khi da tim thay
        }
    }

    // in ket qua
    if (FOUND != -1) {
        printf("%d\n", FOUND);
    } else {
        printf("Khong tim thay\n");
    }

    return 0;
}
