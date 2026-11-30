#include <stdio.h>
#include <string.h>

int main() {
    char soz[100];
    int sanoq;

    printf("So'z kiriting: ");
    scanf("%99s", soz);

    int uzunlik = strlen(soz);

    for (int i = 0; i < uzunlik; i++) {

        if (soz[i] == '*') {
            continue;
        }

        sanoq = 1;

        for (int j = i + 1; j < uzunlik; j++) {
            if (soz[i] == soz[j]) {
                sanoq++;
                soz[j] = '*';
            }
        }

        printf("%c - %d ta\n", soz[i], sanoq);
    }

    return 0;
}