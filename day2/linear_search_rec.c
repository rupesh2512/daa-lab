#include<stdio.h>
int linearsearch(int arr[], int n, int key) {
    if (n == 0) return -1;
    if (arr[0] == key) return 0;
    int i = linearsearch(arr + 1, n - 1, key);
    if (i == -1) return -1;
    return i + 1;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Enter the element to search: ");
    int key;
    scanf("%d", &key);
    int index = linearsearch(arr, n, key);
    if (index == -1) printf("Element not found\n");
    else printf("Element found at index %d\n", index);
    return 0;
}