#include <stdio.h>

void bubble_sort(int arr[], int n) {
    int i, j;
    int swapped;
    for (i = 0; i < n - 1; i++) {
        swapped = 0; // 
        
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                
                swapped = 1; 
            }
        }
        
        if (swapped == 0) {
            break; 
        }
    }
}

void print_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int size = 4;
    int arr[] = {5, 1, 4, 2, 8}; 
    
    printf("Mang ban dau: ");
    print_array(arr, size);
    
    bubble_sort(arr, size);
    
    printf("Mang sau khi sap xep theo thu tu tang dan:\n");
    print_array(arr, size);
    
    return 0;
}
