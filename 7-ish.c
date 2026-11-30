#include <stdio.h>
#include <string.h>

int main() {
    char username[100];
    int bosh = 0;

    printf("Username kiriting: ");
    scanf("%99s", username);

    int uzunlik = strlen(username);

    for (int i = 0; username[i] != '\0'; i++) {
        if (username[i] == ' ') {
            bosh = 1;
        }
    }

    if (uzunlik >= 5 && bosh == 0) {
        printf("Username to'g'ri");
    } else {
        printf("Username noto'g'ri");
    }

    return 0;
}