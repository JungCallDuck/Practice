#include <stdio.h>

int main() {
    int arr[11];
    int evenHap = 0, oddHap = 0;

    for (int i = 1; i <= 10; i++) {
        scanf("%d", &arr[i]);
        if (i % 2 != 0) {
            oddHap += arr[i];
        }
        else{
            evenHap += arr[i];
        }
    }

    if(oddHap > evenHap){
        printf("%d", oddHap - evenHap);
    }
    else{
        printf("%d", evenHap - oddHap);
    }
    return 0;
}
