#include <stdio.h>
#include <math.h>

int main() {
    int n, i, j, sum = 0, isPrime;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int array[1000];

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &array[i]);
    }

    printf("Cac so nguyen to trong mang la: ");

    for (i = 0; i < n; i++) {
        if (array[i] < 2) continue; 
        isPrime = 1;
        for (j = 2; j <= sqrt(array[i]); j++) {
            if (array[i] % j == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime) {
            printf("%d ", array[i]);
            sum += array[i];
        }
    }

    printf("\nTong cac so nguyen to = %d\n", sum);

    return 0;
}

