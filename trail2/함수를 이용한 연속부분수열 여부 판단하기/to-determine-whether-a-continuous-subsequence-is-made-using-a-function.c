#include <stdio.h>
#include <stdbool.h>

int n1, n2;
int a[100], b[100];

bool isSuyal(int a[100], int b[100]) {
    for (int i = 0; i <= n1 - n2; i++) {
        bool istrue = true;

        for (int j = 0; j < n2; j++) {

            if (a[i + j] != b[j]) {
                istrue = false;
                break;
            }
        }

        if (istrue) {
            return true;
        }
    }

    return false;
}

int main() {
    scanf("%d %d", &n1, &n2);
    for (int i = 0; i < n1; i++)
        scanf("%d", &a[i]);
    for (int j = 0; j < n2; j++)
        scanf("%d", &b[j]);

    if (isSuyal(a, b) == true) {
        printf("Yes");
    }
    else {
        printf("No");
    }

    return 0;
}
