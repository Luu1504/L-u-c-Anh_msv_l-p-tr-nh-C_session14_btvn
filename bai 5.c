#include <stdio.h>

long long tinh_giai_thua(int n) {
    if (n < 0) return -1; 
    if (n == 0 || n == 1) return 1;
    
    long long ket_qua = 1;
    for (int i = 2; i <= n; i++) {
        ket_qua *= i;
    }
    return ket_qua;
}

int main() {
    int so;
    printf("Nhap so nguyen: ");
    scanf("%d", &so);
    
    long long gt = tinh_giai_thua(so);
    if (gt == -1) {
        printf("Giai thua khong xac dinh cho so am!\n");
    } else {
        printf("%d! = %lld\n", so, gt);
    }
    
    return 0;
}
