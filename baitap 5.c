#include <stdio.h>

void sangChuThuong(char *s) {
    char *p = s;
    while (*p != '\0') {
        if (*p >= 'A' && *p <= 'Z') {
            *p = *p + ('a' - 'A');
        }
        p++;
    }
}

void sangChuHoa(char *s) {
    char *p = s;
    while (*p != '\0') {
        if (*p >= 'a' && *p <= 'z') {
            *p = *p - ('a' - 'A');
        }
        p++;
    }
}

int main() {
    char s1[] = "Lap Trinh C Can Ban";
    char s2[] = "Lap Trinh C Can Ban";

    sangChuThuong(s1);
    sangChuHoa(s2);

    printf("Chu thuong: %s\n", s1);
    printf("Chu HOA: %s\n", s2);
    return 0;
}
