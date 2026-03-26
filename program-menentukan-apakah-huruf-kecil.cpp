#include <stdio.h>
int main() {
    char c;
    scanf(" %c", &c);

    if (c >= 'a' && c <= 'z')
        printf("Huruf kecil\n");
    else
        printf("Bukan huruf kecil\n");

    return 0;
}