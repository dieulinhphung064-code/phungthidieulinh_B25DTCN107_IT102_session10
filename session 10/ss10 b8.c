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

    // ======== BUOC 1: SAP XEP MANG BANG BUBBLE SORT ========
    for (int I = 0; I < N - 1; I++) {
        int SWAPPED = 0; // kiem tra neu co hoan doi
        for (int J = 0; J < N - I - 1; J++) {
            if (A[J] > A[J + 1]) {
                int TEMP = A[J];
                A[J] = A[J + 1];
                A[J + 1] = TEMP;
                SWAPPED = 1;
            }
        }
        if (SWAPPED == 0) break; // dung neu khong co hoan doi
    }

    // in mang sau khi sap xep
    printf("Mang sau khi sap xep: ");
    for (int I = 0; I < N; I++) {
        printf("%d ", A[I]);
    }
    printf("\n");

    // ======== BUOC 2: TIM KIEM BANG BINARY SEARCH ========
    int LEFT = 0;
    int RIGHT = N - 1;
    int FOUND = -1;

    while (LEFT <= RIGHT) {
        int MID = (LEFT + RIGHT) / 2;
        if (A[MID] == X) {
            FOUND = MID;
            break;
        } else if (A[MID] < X) {
            LEFT = MID + 1;
        } else {
            RIGHT = MID - 1;
        }
    }

    // in ket qua tim kiem
    if (FOUND != -1) {
        printf("Chi so cua phan tu can tim: %d\n", FOUND);
    } else {
        printf("Khong tim thay\n");
    }

    return 0;
}
