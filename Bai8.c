#include <stdio.h>
#include <stdlib.h>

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
    int n = 6;
    int arr[] = {5, 1, 8, 3, 2, 7}; 
    int key = 5; 
    
    bubble_sort(arr, n);
    
    printf("Mang sau khi sap xep:\n");
    print_array(arr, n); 
    
    int index = binary_search(arr, n, key);
    
    if (index != -1) {
        printf("Chi so cua phan tu can tim %d la: %d\n", key, index);
    } else {
        printf("Khong tim thay phan tu %d.\n", key);
    }
    
    return 0;
}
