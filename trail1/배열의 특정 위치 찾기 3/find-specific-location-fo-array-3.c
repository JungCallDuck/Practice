#include <stdio.h>

int main() {
    int arr[101];
    int num, hap;

    for (int i = 0; i < 101; i++) {
        scanf(" %d", &arr[i]);
        if(arr[i] == 0){
            num = i;
            break;
        }
    }

    printf("%d", arr[num-3] + arr[num-2] + arr[num-1]);
    return 0;
}