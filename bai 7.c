#include <stdio.h>
#include <stdbool.h>

bool la_so_nguyen_to(int n) {
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int so;
    printf("Nhap so nguyen: ");
    scanf("%d", &so);
    
    if (la_so_nguyen_to(so)) {
        printf("%d la so nguyen to\n", so);
    } else {
        printf("%d khong phai so nguyen to\n", so);
    }
    
    return 0;
}
