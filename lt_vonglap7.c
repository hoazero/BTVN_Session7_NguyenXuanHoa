#include <stdio.h>
#include <math.h>   

int main() {
    int a, b;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);

    printf("Cac so nguyen to trong khoang [%d, %d] la:\n", a, b);

    for (int i = a; i <= b; i++) {
        int la_nguyento = 1;

        if (i < 2) {
            la_nguyento = 0; 
        } else {
            for (int j = 2; j <= sqrt(i); j++) {
                if (i % j == 0) {
                    la_nguyento = 0;
                    break;
                }
            }
        }

        if (la_nguyento == 1) {
            printf("%d ", i);
        }
    }

    return 0;
}

