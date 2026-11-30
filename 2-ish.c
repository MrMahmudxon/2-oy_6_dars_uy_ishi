#include <stdio.h>

int main() {
    char matn[100], belgi;

    printf("Matn kiriting: ");
    scanf("%99s", matn);

    printf("Bitta belgi kiriting: ");
    scanf(" %c", &belgi);

    for (int i = 0; matn[i] != '\0'; i++) {
        if (matn[i] == 'a') {
            matn[i] = belgi;
        }
    }

    printf("Natija: %s", matn);

    return 0;
}