#include<stdio.h>
int main(){
    int i,n,sum=0;
    float div;
    printf("Nhap so luong mang: ");
    scanf("%d",&n);
    
    int array[1000];
    for(i=0;i<n;i++){
        printf("Nhap cac phan tu theo thu tu %d: ",i+1);
        scanf("%d",&array[i]);
        sum+=array[i];    
    }
    div=(float)sum/n;
    printf("Trung binh cac phan tu trong mang la: %.2f",div);
    
    return 0;
}
