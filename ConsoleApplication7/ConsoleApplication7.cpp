
#include <cstdio>

int main() {
    int n;

    printf("Vuvedi duljinata na masiva: ");
    scanf("%d", &n);

    char* text = new char[n + 1];

    printf("Vuvedi: ");
    scanf("%s", text);

    char simvol;
    printf("Vuvedi simvol za tursene: ");
    scanf(" %c", &simvol);

    int count = 0;
    int i = 0;

    while (text[i] != '\0') {
        if (text[i] == simvol) {
            count++;
        }
        i++;
    }

    printf("Simvolut '%c' se sreshta %d puti.\n", simvol, count);

    return 0;
}
