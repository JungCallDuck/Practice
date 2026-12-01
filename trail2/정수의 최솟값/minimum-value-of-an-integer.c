#include <stdio.h>

int help(int a, int b, int c) {
    if ((a < b && a < c) || (a == b && a < c) || (a == c && a < b)) {
        return a;
    }
    else if ((b < a && b < c) || (b == a && b < c) || (b == c && b < a)) {
        return b;
    }
    else if ((c < a && c < b) || (c == a && c < a) || (c == b && c < a)) {
        return c;
    }
    else{
        return a;
    }
}

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    printf("%d", help(a, b, c));

    return 0;
}
