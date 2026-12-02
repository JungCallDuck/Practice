#include <stdio.h>

int ab(int a, int b) {
    int ans = 1;
    for (int i = 0; i < b; i++) {
        ans *= a;
    }
    return ans;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    printf("%d", ab(a, b));
    return 0;
}
