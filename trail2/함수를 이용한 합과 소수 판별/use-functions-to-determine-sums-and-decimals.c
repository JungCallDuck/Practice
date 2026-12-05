#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int isSosu(int a) {
    for (int i = 2; i < a; i++) {
        if (a % i == 0) {
            return false;
        }
    }
    //printf("prime num = %d\n", a);
    return true;
}

int ans(int a) {
    char arr[4];
    int temp = 0;

    if(isSosu(a) == true) sprintf(arr, "%d", a);
    else return false;



    for (int i = 0; i < strlen(arr); i++) {
        //printf("hap = %d\n", arr[i] - '0');
        temp += arr[i] - '0';
    }

    if (temp % 2 == 0)  return true;
    else return false;
}

int main() {
    int a, b, temp = 0;
    scanf("%d %d", &a, &b);

    for (int i = a; i <= b; i++) {
        if (ans(i) == true) {
            temp++;
        }
    }

    printf("%d", temp);

    return 0;
}
