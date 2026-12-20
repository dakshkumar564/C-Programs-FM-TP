#include <stdio.h>

#define max 100

void bubbleSort(int a[], int n)
{
    for (int pass = 0; pass < n - 1; pass++) {//this loop is just how many times we have  gone from left to right in the array.
        int swapped = 0;
        for (int i = 0; i < n - 1 - pass; i++) {
            if (a[i] > a[i + 1]) {
                int t = a[i]; a[i] = a[i + 1]; a[i + 1] = t;
                swapped = 1;
            }
        }
        if (!swapped) break;//the array is already sorted.
    }
}

void selectionSort(int a[], int n)
{
    for (int i = 0; i < n - 1; i++) {
        int minidx = i;             //assume a[i] is the smallest.
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[minidx]) 
            minidx = j;   //j is now the smallest.
        }
        if (minidx != i) {
            int t = a[i]; 
            a[i] = a[minidx]; 
            a[minidx] = t;
        }
    }
}
int binarySearch(const int a[], int n, int key)
{
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;       //middle (written to avoid overflow)
        if (a[mid] == key)      
        return mid;     
        else if (a[mid] < key) 
         low  = mid + 1; //key is in the right half 
        else                    
        high = mid - 1; // key is in the left half 
    }
    return -1;                                  //search space became empty 
}

int main(void)
{
    int a[max], n, choice, key;
    printf("Enter number of elements (1 to %d): ", max);
    if (scanf("%d", &n) != 1 || n < 1 || n > max) {
        printf("Invalid size.\n");
        return 1;
    }
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }
    printf("Choose sorting method:\n  1. Bubble sort\n  2. Selection sort\nChoice: ");
    if (scanf("%d", &choice) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    switch (choice) {
        case 1:
            printf("Sorting with Bubble sort...\n");
            bubbleSort(a, n);
            break;

        case 2:
            printf("Sorting with Selection sort...\n");
            selectionSort(a, n);
            break;

        default:      
            printf("Invalid choice. Please run again and enter 1 or 2.\n");
            return 1;
    }
    printf("Sorted array: ");
    for (int i = 0; i < n; i++) 
    printf("%d ", a[i]);
    printf("\n");
    printf("Enter element to search: ");
    if (scanf("%d", &key) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    int pos = binarySearch(a, n, key);
    if (pos >= 0) {
        printf("%d found at index %d (position %d in the sorted array).\n", key, pos, pos + 1);
    } else {
        printf("%d was not found.\n", key);
    }

    return 0;
}
