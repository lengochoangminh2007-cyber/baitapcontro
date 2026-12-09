#include <stdio.h>

void docSoBaChuSo(int n, char *ketQua) {
    const char *chuSo[] = {
        "khong", "mot", "hai", "ba", "bon",
        "nam", "sau", "bay", "tam", "chin"
    };
    const char **p = chuSo;
    int tram = n / 100;
    int chuc = (n / 10) % 10;
    int donVi = n % 10;
    int offset = 0;

    offset += sprintf(ketQua + offset, "%s tram", *(p + tram));

    if (chuc == 0 && donVi == 0) {
        return;
    }

    if (chuc == 0) {
        offset += sprintf(ketQua + offset, " le %s", *(p + donVi));
    } else if (chuc == 1) {
        offset += sprintf(ketQua + offset, " muoi");
        if (donVi == 5) {
            offset += sprintf(ketQua + offset, " lam");
        } else if (donVi > 0) {
            offset += sprintf(ketQua + offset, " %s", *(p + donVi));
        }
    } else {
        offset += sprintf(ketQua + offset, " %s muoi", *(p + chuc));
        if (donVi == 1) {
            offset += sprintf(ketQua + offset, " mot");
        } else if (donVi == 5) {
            offset += sprintf(ketQua + offset, " lam");
        } else if (donVi > 0) {
            offset += sprintf(ketQua + offset, " %s", *(p + donVi));
        }
    }
}

int main() {
    int n;
    char chu[200];
    printf("Nhap so co 3 chu so (100..999): ");
    scanf("%d", &n);

    if (n < 100 || n > 999) {
        printf("Vui long nhap so co 3 chu so!\n");
        return 0;
    }

    docSoBaChuSo(n, chu);
    printf("%d -> %s\n", n, chu);
    return 0;
}
