#include <stdio.h>
#include <string.h>

char A[101];

void check(char *a) {
    int cnt = 1;
    for (int i = 0; i < strlen(a) - 1; i++) {
        if(a[i] != a[i+1]){
            cnt++;
        }
    }

    if(cnt >= 2){
        printf("Yes");
    }
    else{
        printf("No");
    }
}

int main() {
    scanf("%s", A);
    check(A);

    return 0;
}
