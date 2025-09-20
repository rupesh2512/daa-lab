#include<stdio.h>
#include<math.h>


int squareRoot(int n) {
    if (n < 0) return -1;
    int left = 0, right = n, result = 0;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if ((long long)mid * mid <= n) {
            result = mid;
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return result;
}

int firstocc(int arr[], int size, int target) {
    int left = 0, right = size - 1, result = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            result = mid;
            right = mid - 1; // keep going left
        } else if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return result;
}
int lastOccurrence(int arr[], int size, int target) {
    int left = 0, right = size - 1, result = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            result = mid;
            left = mid + 1;
        } else if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }

    return result;
}

int bs(int arr[], int size, int target) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}
int countOccurrences(int arr[], int size, int target) {
    int first = firstOccurrence(arr, size, target);
    int last = lastOccurrence(arr, size, target);

    if (first == -1) return 0;
    return last - first + 1;
}

VOID search_in_rotated_array(int arr[], int size, int target) {}

int  main(){

    int opt;
    printf("1. Find square root\n2.first occurance of number\n3.lastoccurance\n4.binary search\n5.count occurance\n");
    scanf("%d", &opt);
    switch (opt)
    {
    case 1 :
        printf("Enter a number to find square root: ");
        int n;
        scanf("%d", &n);
        printf("Square root of %d is %d", n, squareRoot(n));    
        break;
    case 2: 
        printf("you are in 2");
        int arr[10], size = 10, target;
        printf("Enter the array size: ");
        scanf("%d", &size);
        printf("Enter the array elements: ");
        for (int i = 0; i < size; i++) {
            scanf("%d", &arr[i]);
        }
        printf("Enter the target element: ");
        scanf("%d", &target);
        int index = firstocc(arr, size, target);
        if (index == -1)
            printf("Element not found\n");
        else
            printf("Element found at index %d\n", index);

        break;

    case 3: 
        printf("you are in 3");
        int arr1[10], size1 = 10, target1;
        printf("Enter the array size: ");
        scanf("%d", &size1);
        printf("Enter the array elements: ");
        for (int i = 0; i < size1; i++) {
            scanf("%d", &arr1[i]);
        }
        printf("Enter the target element: ");
        scanf("%d", &target1);
        int index1 = lastOccurrence(arr1, size1, target1);
        if (index1 == -1)
            printf("Element not found\n");
        else
            printf("Element found at index %d\n", index1);
        break;

    case 4: 
        printf("you are in 4");
        int arr2[10], size2 = 10, target2;
        printf("Enter the array size: ");
        scanf("%d", &size2);
        printf("Enter the array elements: ");
        for (int i = 0; i < size2; i++) {
            scanf("%d", &arr2[i]);
        }
        printf("Enter the target element: ");
        scanf("%d", &target2);
        int index2 = bs(arr2, size2, target2);
        if (index2 == -1)
            printf("Element not found\n");
        else
            printf("Element found at index %d\n", index2);
        break;

    case 5: 
        printf("you are in 5");
        int arr3[10], size3 = 10, target3;
        printf("Enter the array size: ");
        scanf("%d", &size3);
        printf("Enter the array elements: ");
        for (int i = 0; i < size3; i++) {
            scanf("%d", &arr3[i]);
        }
        printf("Enter the target element: ");
        scanf("%d", &target3);
        int index3 = bs(arr3, size3, target3);
        if (index3 == -1)
        printf("Element not found\n");
        else
        printf("Element found at index %d\n", index3);
        break;
    default:
        printf("Invalid option\n");
        break;
    }
}