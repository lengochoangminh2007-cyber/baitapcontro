#include <stdio.h>

void chuanHoaKhoangTrang(char *s) {
    char *doc = s;
    char *ghi = s;
    int daCoKyTu = 0;
    int gapKhoangTrang = 0;

    while (*doc != '\0') {
        if (*doc == ' ' || *doc == '\t' || *doc == '\n') {
            if (daCoKyTu) {
                gapKhoangTrang = 1;
            }
        } else {
            if (gapKhoangTrang) {
                *ghi = ' ';
                ghi++;
                gapKhoangTrang = 0;
            }
            *ghi = *doc;
            ghi++;
            daCoKyTu = 1;
        }
        doc++;
    }
    *ghi = '\0';
}

int main() {
    char s[] = "   Lap   trinh   C   can   ban   ";
    chuanHoaKhoangTrang(s);
    printf("[%s]\n", s);
    return 0;
}
