#include <stdio.h>

int main() {
    int N; // so phan tu cua mang
    scanf("%d", &N);

    int A[N]; // khai bao mang
    for (int I = 0; I < N; I++) {
        scanf("%d", &A[I]); // nhap cac phan tu cua mang
    }

    // thuat toan Bubble Sort
    for (int I = 0; I < N - 1; I++) {
        for (int J = 0; J < N - I - 1; J++) {
            if (A[J] > A[J + 1]) {
                // hoan doi hai phan tu
                int TEMP = A[J];
                A[J] = A[J + 1];
                A[J + 1] = TEMP;
            }
        }
    }

    // in mang sau khi sap xep
    printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for (int I = 0; I < N; I++) {
        printf("%d ", A[I]);
    }

    return 0;
}
