#include <stdio.h>
#include <string.h>

int main() {
    char username[100];

    printf("Username kiriting: ");
    scanf("%s", username);

    int uzunlik = strlen(username);

    printf("Belgilar soni: %d\n", uzunlik);

    if (uzunlik > 10) {
        printf("Username uzun");
    } else {
        printf("Username qisqa");
    }

    return 0;
}