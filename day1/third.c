#include<stdio.h>

int main(){
    printf("enter size of array");
    int n;
    scanf("%d",&n);
    int arr[n];

    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int freq[n];
    int i, j;

    for (i = 0; i < n; i++) {
        freq[i] = -1;
    }

    for (i = 0; i < n; i++) {
        if (freq[i] == -1) {
            int count = 1;
            for (j = i + 1; j < n; j++) {
                if (arr[i] == arr[j]) {
                    count++;
                    freq[j] = 0;
                }
            }
            freq[i] = count;
        }
    }

    int totd = 0;
    for (i = 0; i < n; i++) {
        if (freq[i] > 1) {
            totd++;
        }
    }

    int maxFreq = 0;
    int mr;
    for (i = 0; i < n; i++) {
        if (freq[i] > maxFreq) {
            maxFreq = freq[i];
            mr = arr[i];
        }
    }

    printf("Total number of duplicate elements: %d\n", totd);
    printf("Most repeating element: %d (repeated %d times)\n", mr, maxFreq);

    return 0;
}