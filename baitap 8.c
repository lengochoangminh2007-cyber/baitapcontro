#include <stdio.h>
#include <string.h>

int demTh(char *s) {
    int dem = 0;
    char *p = s;
    while (*p != '\0' && *(p + 1) != '\0') {
        if (*p == 't' && *(p + 1) == 'h') {
            dem++;
        }
        p++;
    }
    return dem;
}

int main() {
    char s[200];
    size_t len;
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
    }

    printf("So luong 'th': %d\n", demTh(s));
    return 0;
}
