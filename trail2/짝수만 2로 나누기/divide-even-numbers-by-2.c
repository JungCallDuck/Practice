#include <stdio.h>

int n;
int arr[50];

void asd(int *p) {
    for (int i = 0; i < n; i++) {
        if(p[i] % 2 == 0){
            p[i] /= 2;
        }
    }
}

int main() {
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    asd(arr);

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
