#include <stdio.h>

int timKiemTuyenTinh(int mang[], int kichThuoc, int giaTriCanTim) {

    for (int i = 0; i < kichThuoc; i++) {
        if (mang[i] == giaTriCanTim) {
            return i;
        }
    }
    
    return -1;
}

int main() {
    int A[] = {2, 4, 6, 8, 10};
    printf("Nhap vao so nguyen can tim: ");
    scanf("%d", &X);

    int ketQua = timKiemTuyenTinh(A, N, X);


    if (ketQua != -1) {
        printf("Phan tu %d duoc tim thay tai chi so: %d\n", X, ketQua);
    } else {
        printf("Khong tim thay\n");
    }

    return 0;
}
