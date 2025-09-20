#include <stdio.h>
#include <limits.h>

int main() {
    FILE *file;
    int n, i;
    file = fopen("sample.txt", "r");
    if (file == NULL) {
        printf("Error: Cannot open file.\n");
        return 1;
    }
    fscanf(file, "%d", &n);
    if (n < 2) {
        printf("Array should have at least two elements.\n");
        return 1;
    }

    int arr[n];

    // Read the array elements from the file
    for (i = 0; i < n; i++) {
        fscanf(file, "%d", &arr[i]);
    }

    fclose(file);

    int smallest = INT_MAX, second_smallest = INT_MAX;
    int largest = INT_MIN, second_largest = INT_MIN;

    for (i = 0; i < n; i++) {
        if (arr[i] < smallest) {
            second_smallest = smallest;
            smallest = arr[i];
        } else if (arr[i] < second_smallest && arr[i] != smallest) {
            second_smallest = arr[i];
        }

        if (arr[i] > largest) {
            second_largest = largest;
            largest = arr[i];
        } else if (arr[i] > second_largest && arr[i] != largest) {
            second_largest = arr[i];
        }
    }

    if (second_smallest == INT_MAX)
        printf("No second smallest element found (all elements are same).\n");
    else
        printf("Second Smallest: %d\n", second_smallest);

    if (second_largest == INT_MIN)
        printf("No second largest element found (all elements are same).\n");
    else
        printf("Second Largest: %d\n", second_largest);

    return 0;
}
