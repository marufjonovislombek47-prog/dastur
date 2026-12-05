#include <stdio.h>

int main() {
    printf("1 dan 100 gacha bo'lgan mukammal sonlar:\n");

    
    for (int i = 1; i <= 100; i++) {
        int yigindi = 0;

       
        for (int j = 1; j < i; j++) {
            if (i % j == 0) {
                yigindi += j; 
            }
        }

        if (yigindi == i) {
            printf("%d\n", i);
        }
    }

    return 0;
}