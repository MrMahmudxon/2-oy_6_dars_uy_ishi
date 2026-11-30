#include <stdio.h>
#include <string.h>

int main() {
    char ism[50], hobi[50];
    char bio[200];

    printf("Ismingiz: ");
    scanf("%49s", ism);

    printf("Sevimli mashg'ulotingiz: ");
    scanf("%49s", hobi);

    strcpy(bio, "Salom! Mening ismim ");
    strcat(bio, ism);
    strcat(bio, ". Men ");
    strcat(bio, hobi);
    strcat(bio, " yoqtiraman.");

    printf("\n%s", bio);

    return 0;
}