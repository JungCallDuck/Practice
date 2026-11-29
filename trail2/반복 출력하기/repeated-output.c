#include <stdio.h>

void numprint() {
    printf("12345^&*()_\n");
}

int main() {
    int row_num;
    scanf("%d", &row_num);
    for (int i = 0; i < row_num; i++) {
        numprint();
    }

    return 0;
}
