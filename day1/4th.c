#include <stdio.h>

void rotater(int *p1, int p2) {
    int temp = p1[p2];
    for (int i=p2;i>0;i--){
        p1[i]=p1[i-1];
    }
    p1[0]=temp;
}

int main() {
    printf("enter size of an array");
    int size,rotate;
    scanf("%d",&size);
    int arr[size];
    int n =size;
    printf("\nenter element to array");
    for(int i=0;i<n;i++){
        printf("\nenter element");
        scanf("%d", &arr[i]);
    }
    printf("enter rotation");
    scanf("%d",&rotate);
    printf("\nbefore rotation");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    rotater(arr, rotate);
    printf("\nafter rotation");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
