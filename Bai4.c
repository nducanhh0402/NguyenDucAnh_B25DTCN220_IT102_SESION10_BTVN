#include <stdio.h>

void print_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void bubble_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int size = 5;
    int arr[] = {64, 25, 12, 22, 11};
    
    printf("Mang truoc khi sap xep: ");
    print_array(arr, size);
    
    bubble_sort(arr, size);
    
    printf("Mang sau khi sap xep theo thu tu tang dan:\n");
    print_array(arr, size);
    
    return 0;
}
