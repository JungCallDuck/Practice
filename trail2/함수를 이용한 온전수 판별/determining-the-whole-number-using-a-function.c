#include <stdio.h>
#include <stdbool.h>

bool isOnjeonsu(int a) {
    if((a % 2) == 0) return false;
    if((a % 10) == 5) return false;
    if(((a % 3) == 0) && ((a % 9) != 0)) return false;

    return true;
}

int main() {
    int A, B, ans = 0;
    scanf("%d %d", &A, &B);

    for (int i = A; i <= B; i++) {
        if(isOnjeonsu(i) == true){
            ans++;
        }
    }

    printf("%d", ans);

    return 0;
}
