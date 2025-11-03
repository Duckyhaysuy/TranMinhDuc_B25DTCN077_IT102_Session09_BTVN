#include <stdio.h>

int main() {
    int i, n, countEven = 0, countOdd = 0;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int array[1000];
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &array[i]);
    }

    printf("\nCac so chan la: ");
    for (i = 0; i < n; i++) {
        if (array[i] % 2 == 0)
            printf("%d ", array[i]);
    }

    printf("\nCac so le la: ");
    for (i = 0; i < n; i++) {
        if (array[i] % 2 != 0)
            printf("%d ", array[i]);
    }

    for (i = 0; i < n; i++) {
        if (array[i] % 2 == 0)
            countEven++;
        else
            countOdd++;
    }

    printf("\nTong so luong so chan la: %d", countEven);
    printf("\nTong so luong so le la: %d", countOdd);

    printf("\n");
    return 0;
}

