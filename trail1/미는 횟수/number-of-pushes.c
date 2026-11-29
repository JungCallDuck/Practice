#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main() {
    bool ans;
    char a[101], b[101], temp;
    int cnt = 0;

    scanf(" %s", a);
    scanf(" %s", b);

    for (int i = 0; i < strlen(a); i++) {
        ans = true;
        temp = a[strlen(a)-1];
        for (int j = strlen(a) - 1; j > 0; j--) {
            a[j] = a[j - 1];
        }
        a[0] = temp;

        //printf("\n%s", a);
        for (int j = 0; j < strlen(a); j++) {
            if (a[j] != b[j]) {
                ans = false;
                break;
            }
        }
        cnt++;
        if (ans == true) {
            break;
        }
    }

    if (ans == false) {
        printf("-1");
    }
    else {
        printf("%d", cnt);
    }

    return 0;
}
