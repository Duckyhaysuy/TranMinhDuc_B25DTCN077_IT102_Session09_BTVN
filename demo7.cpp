#include <stdio.h>

int main() {
    int i, n, temp;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int array[1000];

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &array[i]);
    }

    for (i = 0; i < n / 2; i++) {
        int j = n - 1 - i;
        temp = array[i];
        array[i] = array[j];
        array[j] = temp;
    }

    printf("\nMang sau khi dao nguoc la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }

    printf("\n");
    return 0;
}

