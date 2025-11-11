#include <stdio.h>


int tim_UCLN(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;

    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    
    int so1 = 56;
    int so2 = 98;
    int ucln = tim_UCLN(so1, so2);
    
    printf("So thu nhat: %d\n", so1);
    printf("So thu hai: %d\n", so2);
    printf("Uoc chung lon nhat: %d\n", ucln);
    
    return 0;
}
