#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int arr[MAX];
int n = 0; 
void nhap_mang();
void in_mang();
void them_phan_tu();
void sua_phan_tu();
void xoa_phan_tu();
void sap_xep_giam_dan();
void sap_xep_tang_dan();
void tim_kiem_tuyen_tinh();
void tim_kiem_nhi_phan();
void menu_sap_xep();
void menu_tim_kiem();

int main() {
    int lua_chon;
    
    do {
        printf("\n=== MENU QUAN LY MANG ===\n");
        printf("1. Nhap so phan tu va gia tri cac phan tu\n");
        printf("2. In gia tri cac phan tu dang quan ly\n");
        printf("3. Them mot phan tu vao vi tri chi dinh\n");
        printf("4. Sua mot phan tu o vi tri chi dinh\n");
        printf("5. Xoa mot phan tu o vi tri chi dinh\n");
        printf("6. Sap xep cac phan tu\n");
        printf("7. Tim kiem phan tu\n");
        printf("8. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &lua_chon);
        
        switch(lua_chon) {
            case 1:
                nhap_mang();
                break;
            case 2:
                in_mang();
                break;
            case 3:
                them_phan_tu();
                break;
            case 4:
                sua_phan_tu();
                break;
            case 5:
                xoa_phan_tu();
                break;
            case 6:
                menu_sap_xep();
                break;
            case 7:
                menu_tim_kiem();
                break;
            case 8:
                printf("Thoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le! Vui long chon lai.\n");
        }
    } while (lua_chon != 8);
    
    return 0;
}

void nhap_mang() {
    printf("Nhap so phan tu (toi da %d): ", MAX);
    scanf("%d", &n);
    
    if (n < 0 || n > MAX) {
        printf("So phan tu khong hop le!\n");
        n = 0;
        return;
    }
    
    printf("Nhap gia tri cho %d phan tu:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("Da nhap thanh cong %d phan tu!\n", n);
}

void in_mang() {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    printf("Cac phan tu trong mang:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nTong cong: %d phan tu\n", n);
}

void them_phan_tu() {
    if (n >= MAX) {
        printf("Mang da day, khong the them!\n");
        return;
    }
    
    int vi_tri, gia_tri;
    printf("Nhap vi tri can them (1-%d): ", n + 1);
    scanf("%d", &vi_tri);
    
    if (vi_tri < 1 || vi_tri > n + 1) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    printf("Nhap gia tri can them: ");
    scanf("%d", &gia_tri);
    
    for (int i = n; i >= vi_tri; i--) {
        arr[i] = arr[i - 1];
    }
    
    arr[vi_tri - 1] = gia_tri;
    n++;
    
    printf("Da them phan tu %d vao vi tri %d\n", gia_tri, vi_tri);
}


void sua_phan_tu() {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    int vi_tri, gia_tri_moi;
    printf("Nhap vi tri can sua (1-%d): ", n);
    scanf("%d", &vi_tri);
    
    if (vi_tri < 1 || vi_tri > n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    printf("Gia tri hien tai tai vi tri %d: %d\n", vi_tri, arr[vi_tri - 1]);
    printf("Nhap gia tri moi: ");
    scanf("%d", &gia_tri_moi);
    
    arr[vi_tri - 1] = gia_tri_moi;
    printf("Da sua thanh cong!\n");
}

void xoa_phan_tu() {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    int vi_tri;
    printf("Nhap vi tri can xoa (1-%d): ", n);
    scanf("%d", &vi_tri);
    
    if (vi_tri < 1 || vi_tri > n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    int gia_tri_xoa = arr[vi_tri - 1];
    
    for (int i = vi_tri - 1; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    
    n--;
    printf("Da xoa phan tu %d tai vi tri %d\n", gia_tri_xoa, vi_tri);
}


void sap_xep_giam_dan() {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                // Hoan doi
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Da sap xep giam dan!\n");
}


void sap_xep_tang_dan() {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Da sap xep tang dan!\n");
}


void tim_kiem_tuyen_tinh() {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    int gia_tri;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &gia_tri);
    
    int tim_thay = 0;
    printf("Ket qua tim kiem:\n");
    for (int i = 0; i < n; i++) {
        if (arr[i] == gia_tri) {
            printf("Tim thay tai vi tri: %d\n", i + 1);
            tim_thay = 1;
        }
    }
    
    if (!tim_thay) {
        printf("Khong tim thay gia tri %d trong mang!\n", gia_tri);
    }
}


void tim_kiem_nhi_phan() {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    int da_sap_xep = 1;
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            da_sap_xep = 0;
            break;
        }
    }
    
    if (!da_sap_xep) {
        printf("Canh bao: Mang chua duoc sap xep! Ket qua tim kiem co the khong chinh xac.\n");
    }
    
    int gia_tri;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &gia_tri);
    
    int left = 0, right = n - 1;
    int tim_thay = 0;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == gia_tri) {
            printf("Tim thay tai vi tri: %d\n", mid + 1);
            tim_thay = 1;
            int i = mid - 1;
            while (i >= 0 && arr[i] == gia_tri) {
                printf("Tim thay tai vi tri: %d\n", i + 1);
                i--;
            }
            
            i = mid + 1;
            while (i < n && arr[i] == gia_tri) {
                printf("Tim thay tai vi tri: %d\n", i + 1);
                i++;
            }
            break;
        }
        else if (arr[mid] < gia_tri) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    
    if (!tim_thay) {
        printf("Khong tim thay gia tri %d trong mang!\n", gia_tri);
    }
}


void menu_sap_xep() {
    int lua_chon;
    
    printf("\n=== MENU SAP XEP ===\n");
    printf("1. Giam dan\n");
    printf("2. Tang dan\n");
    printf("3. Quay lai menu chinh\n");
    printf("Chon: ");
    scanf("%d", &lua_chon);
    
    switch(lua_chon) {
        case 1:
            sap_xep_giam_dan();
            break;
        case 2:
            sap_xep_tang_dan();
            break;
        case 3:
            printf("Quay lai menu chinh...\n");
            break;
        default:
            printf("Lua chon khong hop le!\n");
    }
}

void menu_tim_kiem() {
    int lua_chon;
    
    printf("\n=== MENU TIM KIEM ===\n");
    printf("1. Tim kiem tuyen tinh\n");
    printf("2. Tim kiem nhi phan\n");
    printf("3. Quay lai menu chinh\n");
    printf("Chon: ");
    scanf("%d", &lua_chon);
    
    switch(lua_chon) {
        case 1:
            tim_kiem_tuyen_tinh();
            break;
        case 2:
            tim_kiem_nhi_phan();
            break;
        case 3:
            printf("Quay lai menu chinh...\n");
            break;
        default:
            printf("Lua chon khong hop le!\n");
    }
}
