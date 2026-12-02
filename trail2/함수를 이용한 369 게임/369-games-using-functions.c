#include <stdio.h>
#include <string.h>

int tsn(int a, int b) {
    int ans = 0;
    for (int i = a; i <= b; i++) {
        char m[8];
        sprintf(m, "%d", i);
        int p[8];
        for (int j = 0; j < strlen(m); j++) {
            p[j] = m[j] - '0';
            if ((p[j] == 3 || p[j] == 6 || p[j] == 9) && (i % 3 != 0)) {
                ans++;
                //printf("tsn : %d\n", p[j]);
                break;
            }
        }
    }
    return ans;
}

int ttt(int a, int b) {
    int ans = 0;
    for (int i = a; i <= b; i++) {
        if ((i % 3) == 0) {
            ans++;
            //printf("ttt : %d\n", i);
        }
    }
    return ans;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    printf("%d", tsn(a, b) + ttt(a, b));

    return 0;
}
