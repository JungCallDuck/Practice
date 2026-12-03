#include <stdio.h>
#include <stdbool.h>

int a, b;

bool isPrime(int i) {

    for (int j = 2; j < i; j++) {
        if (i % j == 0) {
            return false;
        }
    }

    return true;
}

int FindPrime(int a, int b) {
    int temp = 0;
    for (int i = a; i <= b; i++) {
        if (isPrime(i)) {
            temp += i;
            //printf("prime : %d\n", i);
        }
    }
    return temp;
}

int main() {
    scanf("%d %d", &a, &b);

    printf("%d", FindPrime(a, b));
    return 0;
}
