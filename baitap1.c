#include <stdio.h>

void timMinMax(int *a, int n, int *min, int *max) {
    int i;
    *min = *a;
    *max = *a;
    for (i = 1; i < n; i++) {
        if (*(a + i) < *min) *min = *(a + i);
        if (*(a + i) > *max) *max = *(a + i);
    }
}

int main() {
    int n, i, a[100], min, max;
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", a + i);
    }
    timMinMax(a, n, &min, &max);
    printf("Nho nhat: %d, Lon nhat: %d\n", min, max);
    return 0;
}
