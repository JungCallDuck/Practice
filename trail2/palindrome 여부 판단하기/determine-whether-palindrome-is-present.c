#include <stdio.h>
#include <stdbool.h>
#include <string.h>

char A[101];

bool palindrome(char *a) {
    bool isPali = true;
    char b[101];
    int cnt = strlen(a) - 1;

    for (int i = 0; i < strlen(a); i++) {
        b[i] = a[cnt];
        cnt--;
    }
    for (int i = 0; i < strlen(a); i++) {
        if(a[i] != b[i]){
            return false;
        }
    }

    return true;
}

int main() {
    scanf("%s", A);

    if(palindrome(A)) printf("Yes");
    else printf("No");

    return 0;
}
