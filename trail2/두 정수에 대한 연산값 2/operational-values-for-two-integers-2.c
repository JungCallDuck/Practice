#include <stdio.h>

int a, b;

void asd(int *a, int *b){
    if(*a < *b){
        *a += 10;
        *b *= 2;
    }
    else{
        *b += 10;
        *a *= 2;
    }  
}

int main() {
    scanf("%d %d", &a, &b);
    
    asd(&a, &b);
    
    printf("%d %d", a, b);
    return 0;
}