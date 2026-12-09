#include <stdio.h>

void asd(int *a, int *b){
    if(*a > *b){
        *a += 25;
        *b *= 2;
    }
    else{
        *b += 25;
        *a *= 2;
    }
}


int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    asd(&a, &b);
    printf("%d %d", a, b);

    return 0;
}