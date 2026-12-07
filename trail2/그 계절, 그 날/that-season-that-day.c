#include <stdio.h>
#include <stdbool.h>

int y, m, d;

bool isYoon(int y) {
    if ((y % 100 == 0) && (y % 400 != 0))
        return false;
    if (y % 4 == 0)
        return true;
}

bool isDate(int y, int m, int d) {
    int date[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (isYoon(y) == true) {
        date[1] += 1;
    }

    if (d <= date[m - 1]) {
        return true;
    }
    else {
        return false;
    }
}

int whatSeason(int y, int m, int d){
    if(isDate(y, m, d) == false){
        printf("-1");
        return 0;
    }

    if(3 <= m && m <= 5){
        printf("Spring");
    }
    else if(6 <= m && m <= 8){
        printf("Summer");
    }
    else if(9 <= m && m <= 11){
        printf("Fall");
    }
    else if(12 == m || m == 1 || m == 2){
        printf("Winter");
    }

    return 0;
}

int main(void) {
    scanf("%d %d %d", &y, &m, &d);

    whatSeason(y, m, d);

    return 0;
}
