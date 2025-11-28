#include <cstdio>

int main() {
    int n;
    printf("Vuvedi duljinata na masiva: ");
    scanf("%d", &n);

    char* text = new char[n + 1];

    printf("Vuvedi: ");
    for (int i = 0; i < n; i++) {
        scanf(" %c", &text[i]);
    }
    text[n] = '\0';

    for (int i = 0; i < n; i++) {
        if (text[i] == ' ')
            text[i] = '\t';
    }

    printf("Rezultat: %s\n", text);

    delete[] text;
    return 0;
}
