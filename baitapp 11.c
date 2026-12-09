#include <stdio.h>
#include <string.h>

int laKyTuTu(char c) {
    return ((c >= 'a' && c <= 'z') ||
            (c >= 'A' && c <= 'Z') ||
            (c >= '0' && c <= '9'));
}

int demSoTu(char *s) {
    char *p = s;
    int dem = 0;
    int trongTu = 0;

    while (*p != '\0') {
        if (laKyTuTu(*p)) {
            if (!trongTu) {
                dem++;
                trongTu = 1;
            }
        } else {
            trongTu = 0;
        }
        p++;
    }
    return dem;
}

int main() {
    char s[300];
    size_t len;
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
    }

    printf("So tu trong chuoi: %d\n", demSoTu(s));
    return 0;
}
