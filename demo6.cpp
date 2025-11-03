#include <stdio.h>

int main() {
    int i, n;

    printf("Nhap so luong phan tu cua mang (1 -> 1000): ");
    scanf("%d", &n);

    if (n <= 0 || n > 1000) {
        printf("So luong phan tu khong hop le!\n");
        return 0;
    }

    int array[1000];
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &array[i]);
    }
    
    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    
    int found = 0;
    printf("Gia tri %d xuat hien o vi tri: ", x);

    for (i = 0; i < n; i++) {
        if (array[i] == x) {
            printf("%d ", i + 1);   
            found = 1;
        }
    }

    if (!found) {
        printf("Khong co trong mang.");
    }

    printf("\n");
    return 0;
}

