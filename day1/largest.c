#include<stdio.h>
#include <limits.h>
int main(){
    printf("enter size of array");
    int n;
    scanf("%d",&n);
    int arr[n];

    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int smallest = INT_MAX,secondsmallest = INT_MAX;
    int largest = INT_MIN,secondlargest = INT_MIN;
    for (int i = 0; i < n; i++) {
        if (arr[i] < smallest) {
            secondsmallest = smallest;
            smallest = arr[i];
        } else if (arr[i] < secondsmallest && arr[i] != smallest) {
            secondsmallest = arr[i];
        }

        if (arr[i] > largest) {
            secondlargest = largest;
            largest = arr[i];
        } else if (arr[i] > secondlargest && arr[i] != largest) {
            secondlargest = arr[i];
        }
    }

    printf("largest elem %d\n",secondlargest);
    printf("smallest is %d \n",secondsmallest);
}