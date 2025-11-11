#include <stdio.h>
	
int la_so_hoan_hao(int n) {
    if (n <= 1) return 0;
    
    int tong_uoc = 1;
    
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            tong_uoc += i;
            if (i != n / i) {
                tong_uoc += n / i;
            }
        }
    }
    
    return tong_uoc == n;
}

int main() {
    int a, b;
    
    printf("Nhap so nguyen thu nhat: ");
    scanf("%d", &a);
    
    printf("Nhap so nguyen thu hai: ");
    scanf("%d", &b);
    
    printf("\nKet qua kiem tra:\n");
    
    if (la_so_hoan_hao(a)) {
        printf("%d LA so hoan hao\n", a);
    } else {
        printf("%d KHONG PHAI so hoan hao\n", a);
    }

    if (la_so_hoan_hao(b)) {
        printf("%d LA so hoan hao\n", b);
    } else {
        printf("%d KHONG PHAI so hoan hao\n", b);
    }
    
    return 0;
}
