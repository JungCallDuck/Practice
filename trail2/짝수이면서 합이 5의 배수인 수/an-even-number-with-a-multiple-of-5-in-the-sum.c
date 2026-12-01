#include <stdio.h>
#include <stdlib.h>


int help(int n){
    char m[2];
    sprintf(m, "%d", n);
    int p = m[0] - '0', q = m[1] - '0';
    if((n % 2 == 0) && ((p + q) % 5 == 0)){
        return 1;
    }
    else{
        return 0;
    }
}

int main() {
    int n;
    scanf("%d", &n);
    
    if(help(n) == 1){
        printf("Yes");
    }
    else{
        printf("No");
    }
    
    
    return 0;
}