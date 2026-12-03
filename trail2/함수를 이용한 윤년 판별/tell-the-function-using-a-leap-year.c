#include <stdio.h>
#include <stdbool.h>

const char* boolToString(bool value) {
    return value ? "true" : "false";
}

bool isYoon(int y){
    if((y % 100 == 0) && (y % 400 != 0))
        return false;
    if(y % 4 == 0)
        return true;
}

int main() {
    int y;
    scanf("%d", &y);
    
    printf("%s", boolToString(isYoon(y)));
    
    return 0;
}