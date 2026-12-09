#include <stdio.h>

void sangTitleCase(char *s) {
    char *p = s;
    int dauTu = 1;

    while (*p != '\0') {
        if (*p == ' ' || *p == '\t' || *p == '\n') {
            dauTu = 1;
        } else {
            if (dauTu) {
                if (*p >= 'a' && *p <= 'z') {
                    *p = *p - ('a' - 'A');
                }
                dauTu = 0;
            } else {
                if (*p >= 'A' && *p <= 'Z') {
                    *p = *p + ('a' - 'A');
                }
            }
        }
        p++;
    }
}

int main() {
    char s[] = "lAp tRiNh c cAn bAn";
    sangTitleCase(s);
    printf("Title Case: %s\n", s);
    return 0;
}
