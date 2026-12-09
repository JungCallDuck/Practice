#include <stdio.h>
#define MAX_N 50

int arr[MAX_N];

void change(int *a, int *n) {
    for (int i = 0; i < *n; i++) {
        if(a[i] < 0){
            a[i] *= -1;
        }
    }
}

int main() {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    change(arr, &n);

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
