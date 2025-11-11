#include <stdio.h>

void in_mang(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int mang1[] = {1, 2, 3, 4, 5};
    int mang2[] = {10, 20, 30, 40};
    
    in_mang(mang1, 5);
    in_mang(mang2, 4);
    
    return 0;
}
