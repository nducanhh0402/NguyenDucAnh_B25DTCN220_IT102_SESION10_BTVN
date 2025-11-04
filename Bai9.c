#include <stdio.h>

void bubble_sort(int arr[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int binary_search(int arr[], int size, int target) {
    int low = 0;
    int high = size - 1;
    
    while (low <= high) {
        int mid = low + (high - low) / 2;
        
        if (arr[mid] == target) {
            return mid;
        }
        
        if (arr[mid] < target) {
            low = mid + 1;
        }
        
        else {
            high = mid - 1;
        }
    }
    
    return -1;
}
void print_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int n, key_id;

    printf("Nhap so luong san pham (n): ");
    scanf("%d", &n);

    int prices[n];
    
    printf("Nhap gia ban cua %d san pham (moi gia tren mot dong):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &prices[i]);
    }

    printf("\nNhap ma san pham (index) ban can tim (0 den %d): ", n - 1);
    scanf("%d", &key_id);
    
    if (key_id >= 0 && key_id < n) {
        printf("Gia cua san pham voi ma (index) %d la: %d\n", key_id, prices[key_id]);
    } else {
        printf("Ma san pham khong hop le.\n");
    }

    bubble_sort(prices, n);
    
    printf("\nDanh sach gia san pham da duoc sap xep theo thu tu tang dan:\n");
    print_array(prices, n); 
    
    int search_price = 500;
    int search_index = binary_search(prices, n, search_price);
    
    printf("\nTim kiem gia tri %d (Binary Search) trong mang da sap xep:\n", search_price);
    if (search_index != -1) {
        printf("Tim thay gia tri %d tai chi so: %d\n", search_price, search_index);
    } else {
        printf("Khong tim thay gia tri %d.\n", search_price);
    }

    return 0;
}
