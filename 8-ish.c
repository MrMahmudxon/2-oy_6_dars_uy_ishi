#include <stdio.h>
#include <string.h>

int main() {
    char a[100], b[100];

    printf("1-o'yin: ");
    scanf("%99s", a);

    printf("2-o'yin: ");
    scanf("%99s", b);

    if (strcmp(a, b) == 0) {
        printf("O'yinlar bir xil");
    } else {
        printf("O'yinlar har xil");
    }

    return 0;
}