#include <stdio.h>

void PrintStar() {
    for(int i =0; i <10;i++){
        printf("*");
    }
    printf("\n");
}

int main() {
    for (int i = 0; i < 5; i++) {
        PrintStar();
    }
    return 0;
}
