#include <stdio.h>

int findLargest(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > max) max = arr[i];
    return max;
}

int main() {
    int n, arr[100];
    printf("How many numbers? ");
    scanf("%d", &n);
    printf("Enter the numbers: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("Largest = %d\n", findLargest(arr, n));
    return 0;
}
