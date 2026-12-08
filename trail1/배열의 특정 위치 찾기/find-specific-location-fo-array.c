#include <stdio.h>

int main() {
    int arr[11];
    int evenHap = 0, threeHap = 0;

    for (int i = 1; i <= 10; i++) {
        scanf(" %d", &arr[i]);
        if(i % 2 == 0){
            evenHap += arr[i];
        }
        
        if(i % 3 == 0){
            threeHap += arr[i];
        }
    }
    printf("%d %.1lf", evenHap, (double)threeHap / 3);

    return 0;
}