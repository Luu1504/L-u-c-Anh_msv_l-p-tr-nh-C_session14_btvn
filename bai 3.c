#include <stdio.h>

double tinh_tong(double a, double b) {
    return a + b;
}

int main() {
    double so1 = 5.5, so2 = 3.2;
    double ket_qua = tinh_tong(so1, so2);
    
    printf("Tong cua %.1f và %.1f là: %.1f\n", so1, so2, ket_qua);
    return 0;
}
