#include <stdio.h>

#define SIZE 25


int is_sorted(int arr[], int n) {
    int i;
    for (i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            return 0; 
        }
    }
    return 1; 
}


void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}


int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = (low - 1);
    int j;

    for (j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}


void quick_sort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        
        quick_sort(arr, low, pi - 1);
        quick_sort(arr, pi + 1, high);
    }
}


int binary_search(int arr[], int low, int high, int target) {
    if (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == target) {
            return mid; 
        }
        else if (arr[mid] > target) {
            
            return binary_search(arr, low, mid - 1, target);
        }
        else {
            
            return binary_search(arr, mid + 1, high, target);
        }
    }
    return -1; 
}

int main() {
    int numbers[SIZE];
    int target, i, result;

    printf("Please enter 25 unique numbers:\n");
    for (i = 0; i < SIZE; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    
    if (!is_sorted(numbers, SIZE)) {
        printf("\nThe array is not sorted. Sorting using recursive Quick Sort...\n");
        quick_sort(numbers, 0, SIZE - 1);

        printf("Sorted array:\n");
        for (i = 0; i < SIZE; i++) {
            printf("%d ", numbers[i]);
        }
        printf("\n");
    } else {
        printf("\nThe array is already sorted.\n");
    }

    
    printf("\nEnter the number you want to search: ");
    scanf("%d", &target);

    
    result = binary_search(numbers, 0, SIZE - 1, target);

    
    if (result != -1) {
        printf("Result: Number %d was found at index %d in the array.\n", target, result);
    } else {
        printf("Result: Number %d was not found in the array.\n", target);
    }

    return 0;
}