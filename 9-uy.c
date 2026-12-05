#include <stdio.h>

int main() {
    int kopaytma = 1;

    for (int i = 1; i <= 10; i++) {
        
        if (i % 5 == 0) {
            continue;
        }
        kopaytma *= i; 
    }

    printf("Ko'paytma (5 ga karrali sonlarsiz): %d\n", kopaytma);

    return 0;
}