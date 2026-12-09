#include <stdio.h>
#include <string.h>

int main() {
    char s[200];
    char *p;
    size_t len;

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
        len--;
    }

    printf("Chuoi dao nguoc: ");
    if (len > 0) {
        p = s + len - 1;
        while (p >= s) {
            putchar(*p);
            p--;
        }
    }
    printf("\n");
    return 0;
}
