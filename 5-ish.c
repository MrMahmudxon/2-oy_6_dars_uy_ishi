#include <stdio.h>

int main() {
    char gap[200];
    int bosh = 0;

    printf("Gap kiriting: ");
    fgets(gap, sizeof(gap), stdin);

    for (int i = 0; gap[i] != '\0'; i++) {
        if (gap[i] == ' ') {
            bosh++;
        }
    }

    printf("So'zlar soni: %d", bosh + 1);

    return 0;
}