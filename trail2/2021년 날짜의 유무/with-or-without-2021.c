#include <stdio.h>
#include <stdbool.h>


bool isDate(int m, int d){
    
    int date[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if(m > 12){
        return false;
    }

    if(d <= date[m-1]){
        return true;
    }
    else{
        return false;
    }

}

int main() {
    int m, d;
    scanf("%d %d", &m, &d);
    
    if(isDate(m, d) == true){
        printf("Yes");
    }
    else{
        printf("No");
    }


    return 0;
}