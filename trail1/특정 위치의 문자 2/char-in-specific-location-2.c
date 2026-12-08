#include <stdio.h>

int main() {
    char arr[11];
    for (int i = 1; i < 11; i++) {
        scanf(" %c", &arr[i]);
    }

    printf("%c %c %c", arr[2], arr[5], arr[8]);
    return 0;
}
