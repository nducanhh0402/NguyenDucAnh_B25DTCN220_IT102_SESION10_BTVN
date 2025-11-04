#include <stdio.h>

int linear_search_and_count(int arr[], int n, int target_value) {
    int count = 0;
    
    for (int i = 0; i < n; i++) {
        if (arr[i] == target_value) {
            count++;
        }
    }
    
    return count;
}

int main() {
    int n = 6;
    int arr[] = {1, 2, 3, 4, 2, 2}; 
    int value = 2; 
    
    int total_count = linear_search_and_count(arr, n, value);
    
    if (total_count > 0) {
        printf("So lan xuat hien cua so %d trong mang la: %d\n", value, total_count);
    } else {
        printf("So %d khong ton tai trong mang.\n", value);
    }
    
    return 0;
}
