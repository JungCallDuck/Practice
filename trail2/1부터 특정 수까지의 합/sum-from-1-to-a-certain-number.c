#include <stdio.h>

int help(int n) {
    int temp = 0;
    for (int i = 1; i <= n; i++) {
        temp += i;
    }
    return temp / 10;
}

int main() {
    int n;
    scanf("%d", &n);

    printf("%d", help(n));
    return 0;
}
