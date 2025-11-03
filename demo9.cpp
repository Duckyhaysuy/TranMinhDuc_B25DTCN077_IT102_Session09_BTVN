#include <stdio.h>

int main() {
    int n;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int array[1000];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &array[i]);
    }

    int maxCount = 0, mostFreqElement = array[0];

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (array[i] == array[j])
                count++;
        }
        if (count > maxCount) {
            maxCount = count;
            mostFreqElement = array[i];
        }
    }

    printf("\nPhan tu xuat hien nhieu nhat la: %d\n", mostFreqElement);

    return 0;
}

