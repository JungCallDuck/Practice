#include <stdio.h>

int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    else {
        return gcd(b, a % b);
    }
}

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    int ans = (n * m) / gcd(n, m);
    printf("%d", ans);

    return 0;
}
