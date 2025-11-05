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

    int LEFT = 0;          // chi so trai
    int RIGHT = N - 1;     // chi so phai
    int FOUND = -1;        // bien danh dau neu tim thay

    // thuat toan Binary Search
    while (LEFT <= RIGHT) {
        int MID = (LEFT + RIGHT) / 2; // tim vi tri giua

        if (A[MID] == X) {
            FOUND = MID; // tim thay phan tu
            break;
        } else if (A[MID] < X) {
            LEFT = MID + 1; // tim ben phai
        } else {
            RIGHT = MID - 1; // tim ben trai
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
