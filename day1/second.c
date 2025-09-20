#include<stdio.h>

int main(){
    printf("enter size of array");
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int arr2[n];
    int sum=0;
    for (int i=0;i<n;i++){
        sum+=arr[i];
        arr2[i]=sum;
    }
    for (int j=0;j<n;j++){
        printf("%d " ,arr2[j]);
    }

}