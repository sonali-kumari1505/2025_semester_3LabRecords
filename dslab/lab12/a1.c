
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to swap two elements in the array
void swap(int* arr, int i, int j) {
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}

// Function to generate a random pivot index
int generateRandomPivot(int low, int high) {
    return low + rand() % (high - low + 1);
}

// Function to perform QuickSort
void quickSort(int* arr, int low, int high) {
    if (low < high) {
        int pivotIndex = generateRandomPivot(low, high);
        printf("%d\n",pivotIndex);
        int pivotValue = arr[pivotIndex];

        // Swap the pivot element with the last element
        swap(arr, pivotIndex, high);

        int i = low - 1;
        for (int j = low; j < high; j++) {
            if (arr[j] < pivotValue) {
                i++;
                swap(arr, i, j);
            }
        }

        // Swap the pivot element back to its final position
        swap(arr, i + 1, high);

        // Recursively sort the left and right subarrays
        quickSort(arr, low, i);
        quickSort(arr, i + 2, high);
    }
}

// Function to print the array
void printArray(int* arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    srand(time(NULL)); // Seed for random number generation

    int arr[] = {5, 2, 7, 3, 1, 6, 4, 8};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: ");
    printArray(arr, n);

    quickSort(arr, 0, n - 1);

    printf("Sorted array: ");
    printArray(arr, n);

    return 0;
}