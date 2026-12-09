#include <stdio.h>

void hoanVi(int *x, int *y) {
    int tam = *x;
    *x = *y;
    *y = tam;
}

void sapXepTang(int *a, int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (*(a + i) > *(a + j)) {
                hoanVi(a + i, a + j);
            }
        }
    }
}

void sapXepGiam(int *a, int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (*(a + i) < *(a + j)) {
                hoanVi(a + i, a + j);
            }
        }
    }
}

void inMang(int *a, int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }
    printf("\n");
}

int main() {
    int a[] = {5, 2, 9, 1, 7};
    int n = sizeof(a) / sizeof(a[0]);

    sapXepTang(a, n);
    printf("Tang dan: ");
    inMang(a, n);

    sapXepGiam(a, n);
    printf("Giam dan: ");
    inMang(a, n);
    return 0;
}
