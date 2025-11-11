#include <stdio.h>

int tim_so_lon_nhat(int arr[], int n) {
    if (n <= 0) return -1; 
    
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    int mang1[] = {1, 5, 3, 9, 2};
    int mang2[] = {-5, -2, -10, -1};
    int mang3[] = {7};
    
    printf("Mang 1: So lon nhat la %d\n", tim_so_lon_nhat(mang1, 5));
    printf("Mang 2: So lon nhat la %d\n", tim_so_lon_nhat(mang2, 4));
    printf("Mang 3: So lon nhat la %d\n", tim_so_lon_nhat(mang3, 1));
    
    return 0;
}
