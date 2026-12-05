#include <stdio.h>
#include <stdbool.h>

int isPlus(int a, int c){
    return a + c;
}

int isMin(int a, int c){
    return a - c;
}

int isDiv(int a, int c){
    return a / c;
}

int isMul(int a, int c){
    return a * c;
} 


int isWhat(int a, char o, int c){
    if(o == '+'){
        return isPlus(a, c);
    }
    else if(o == '-'){
        return isMin(a, c);
    }
    else if(o == '/'){
        return isDiv(a, c);
    }
    else if(o == '*'){
        return isMul(a, c);
    }
    else{
        return false;
    }
}

int main() {
    int a, c;
    char o;
    
    scanf("%d %c %d", &a, &o, &c);
    
    if(isWhat(a, o, c) == false){
        printf("False");
    }
    else{
        printf("%d %c %d = %d", a, o, c, isWhat(a, o, c));
    }
    
    
    return 0;
}