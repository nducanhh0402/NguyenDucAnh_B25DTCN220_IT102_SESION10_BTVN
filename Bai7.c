#include <stdio.h>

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

int main() {
    int size = 5;
    int arr[] = {1, 2, 3, 4, 5}; 
    int key = 3; 
    
    int index = binary_search(arr, size, key);
    
    if (index != -1) {
        printf("Chi so cua phan tu %d la: %d\n", key, index);
    } else {
        printf("Khong tim thay\n");
    }
    
    return 0;
}
