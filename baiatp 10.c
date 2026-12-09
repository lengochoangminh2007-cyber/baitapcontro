#include <stdio.h>
#include <string.h>

int main() {
    char s[200];
    char *p = s;
    size_t len;
    int dangTrongTu = 0;

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
    }

    while (*p != '\0') {
        if (*p == ' ' || *p == '\t') {
            if (dangTrongTu) {
                putchar('\n');
                dangTrongTu = 0;
            }
        } else {
            putchar(*p);
            dangTrongTu = 1;
        }
        p++;
    }
    if (dangTrongTu) {
        putchar('\n');
    }
    return 0;
}
