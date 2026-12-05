#include <stdio.h>

int main() {
    int n;

    printf("1 dan 50 gacha bo'lgan sonni kiriting: ");
    scanf("%d", &n);

    for (int i = 1; i <= 50; i++) {
        
        if (i == n) {
            printf("Son topildi!\n");
            break; 
        }
    }

    return 0;
}