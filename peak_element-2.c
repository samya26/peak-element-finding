#include <stdio.h>
#include <stdlib.h>

int peakFind(int arr[], int low, int high, int n) {
    if (low == high)
        return low;

    int mid = low + (high - low) / 2;

    if (mid > 0 && arr[mid] < arr[mid - 1])
        return peakFind(arr, low, mid - 1, n);
    else if (mid < n - 1 && arr[mid] < arr[mid + 1])
        return peakFind(arr, mid + 1, high, n);
    else
        return mid;
}

void printArray(int arr[], int n) {
    printf("Array: [ ");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) printf(", ");
    }
    printf(" ]\n");
}

void runTest(int arr[], int n, int testNum) {
    printf("\nTest Case %d:\n", testNum);
    printArray(arr, n);

    int idx = peakFind(arr, 0, n - 1, n);
    printf("Peak Index: %d\n", idx);
    printf("Peak Value: %d\n", arr[idx]);

    int valid = 1;
    if (idx > 0     && arr[idx] < arr[idx - 1]) valid = 0;
    if (idx < n - 1 && arr[idx] < arr[idx + 1]) valid = 0;
    printf("Result: %s\n", valid ? "Valid Peak" : "Not a Peak");
}

int main() {
    printf("Peak Element Finding - Divide and Conquer\n");
    printf("==========================================\n");

    int a1[] = {1, 3, 7, 5, 2, 4, 6};
    runTest(a1, 7, 1);

    int a2[] = {10, 20, 30, 40, 50};
    runTest(a2, 5, 2);

    int a3[] = {50, 40, 30, 20, 10};
    runTest(a3, 5, 3);

    int a4[] = {2, 4, 6, 12, 18, 25, 30, 27, 24, 10};
    runTest(a4, 10, 4);

    printf("\n==========================================\n");
    printf("Enter number of elements: ");
    int n;
    scanf("%d", &n);

    int *arr = (int *)malloc(n * sizeof(int));
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    runTest(arr, n, 5);
    free(arr);

    printf("\nTime Complexity:  O(log n)\n");
    printf("Space Complexity: O(log n)\n");

    return 0;
}
