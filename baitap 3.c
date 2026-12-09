#include <stdio.h>
#include <string.h>

void tachHoLotVaTen(char *s, char *hoLot, char *ten) {
    char *p = s + strlen(s) - 1;
    while (p >= s && (*p == ' ' || *p == '\n')) {
        p--;
    }
    while (p >= s && *p != ' ') {
        p--;
    }

    if (p >= s) {
        strcpy(ten, p + 1);
        strncpy(hoLot, s, p - s);
        hoLot[p - s] = '\0';
    } else {
        strcpy(ten, s);
        hoLot[0] = '\0';
    }
}

int main() {
    char s[] = "Le Ngoc Hoang Minh";
    char hoLot[100], ten[50];
    tachHoLotVaTen(s, hoLot, ten);
    printf("Ho lot: %s\n", hoLot);
    printf("Ten: %s\n", ten);
    return 0;
}
