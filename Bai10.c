#include <stdio.h>
#include <limits.h>

int find_min_linear_search(int arr[], int n) {
    if (n <= 0) {
        return INT_MAX; 
    }
    int min_val = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < min_val) {
            min_val = arr[i];
        }
    }
    return min_val;
}

void selection_sort(int arr[], int n) {
    int i, j, min_idx;
    for (i = 0; i < n - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        int temp = arr[min_idx];
        arr[min_idx] = arr[i];
        arr[i] = temp;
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
    int n = 6;
    int arr[] = {64, 25, 12, 22, 11, 90}; 
    int key = 25; 
    
    int min_value = find_min_linear_search(arr, n);
    printf("So nguyen nho nhat trong mang la: %d\n", min_value);
    
    selection_sort(arr, n);
    
    printf("Mang sau khi sap xep theo thu tu tang dan:\n");
    print_array(arr, n); 
    
    int index = binary_search(arr, n, key);
    
    if (index != -1) {
        printf("Phan tu %d co chi so %d trong mang da sap xep.\n", key, index);
    } else {
        printf("Khong tim thay\n");
    }
    
    return 0;
}
