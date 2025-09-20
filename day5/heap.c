#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

typedef struct {
    int id;
    char *name;
    int age;
    int height;
    int weight;
} Person;

Person *arr = NULL;
int n = 0, heapSize = 0;

void swap(Person *a, Person *b) {
    Person temp = *a;
    *a = *b;
    *b = temp;
}

void minHeapify(int i) {
    int l = 2 * i + 1, r = 2 * i + 2, smallest = i;
    if (l < heapSize && arr[l].age < arr[smallest].age) smallest = l;
    if (r < heapSize && arr[r].age < arr[smallest].age) smallest = r;
    if (smallest != i) { 
        swap(&arr[i], &arr[smallest]); 
        minHeapify(smallest); 
    }
}

void maxHeapify(int i) {
    int l = 2 * i + 1, r = 2 * i + 2, largest = i;
    if (l < heapSize && arr[l].weight > arr[largest].weight) largest = l;
    if (r < heapSize && arr[r].weight > arr[largest].weight) largest = r;
    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        maxHeapify(largest); 
    }
}

void buildMinHeap() {
    for (int i = heapSize/2 - 1; i >= 0; i--) 
        minHeapify(i);
}

void buildMaxHeap() {
    for (int i = heapSize/2 - 1; i >= 0; i--) 
        maxHeapify(i);
}

void readData(const char *filename) {
    FILE *fp = fopen(filename, "r"); 
    if (!fp) { 
        printf("File not found!\n"); 
        return; 
    }
    fscanf(fp, "%d", &n);
    arr = (Person*)malloc(n * sizeof(Person));
    heapSize = n;
    for (int i = 0; i < n; i++) {
        char buffer[100];
        fscanf(fp, "%d %s %d %d %d", &arr[i].id, buffer, &arr[i].age, &arr[i].height, &arr[i].weight);
        arr[i].name = strdup(buffer);
    }
    fclose(fp);
    printf("Data loaded successfully.\n");
}

void displayData() {
    printf("Id Name Age Height Weight\n");
    for (int i = 0; i < heapSize; i++)
        printf("%d %s %d %d %d\n", arr[i].id, arr[i].name, arr[i].age, arr[i].height, arr[i].weight);
}

void displayweight() {
    if (heapSize == 0) { 
        printf("Heap empty\n"); 
        return; 
    }
    printf("Weight of youngest student: %.2f pound\n", arr[0].weight);
}

void insertPerson() {
    arr = (Person*)realloc(arr, (heapSize+1)*sizeof(Person));
    char buffer[100];
    printf("Enter id name age height weight: ");
    scanf("%d %s %d %d %d", &arr[heapSize].id, buffer, &arr[heapSize].age, &arr[heapSize].height, &arr[heapSize].weight);
    arr[heapSize].name = strdup(buffer);
    heapSize++;
    int i = heapSize - 1;
    while (i > 0 && arr[(i-1)/2].age > arr[i].age) {
        swap(&arr[i], &arr[(i-1)/2]);
        i = (i-1)/2;
    }
}

void deleteOldest() {
    if (heapSize == 0) { 
        printf("Heap empty\n"); 
        return; 
    }
    int maxAgeIndex = 0;
    for (int i = 1; i < heapSize; i++) if (arr[i].age > arr[maxAgeIndex].age) maxAgeIndex = i;
    printf("Deleting: %s (Age %d)\n", arr[maxAgeIndex].name, arr[maxAgeIndex].age);
    arr[maxAgeIndex] = arr[heapSize-1];
    heapSize--;
    buildMinHeap();
}

int main() {
    clock_t start, end;
    int choice;
    while (1) {
        printf("\nMAIN MENU (HEAP)\n");
        printf("1. Read Data\n");
        printf("2. Create a Min-heap based on the age\n");
        printf("3. Create a Max-heap based on the weight\n");
        printf("4. Display weight of the youngest person\n");
        printf("5. Insert a new person into the Min-heap\n");
        printf("6. Delete the oldest person\n");
        printf("7. Exit\n");
        printf("8. Display data\n");
        printf("Enter option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: 
                readData("students.txt"); 
                displayData(); 
                break;
            case 2: 
                start = clock();
                buildMinHeap(); 
                end = clock();
                printf("Min heap created.\n"); 
                printf("Time taken: %.2f seconds\n", (double)(end - start) / CLOCKS_PER_SEC);
                break;
            case 3:
                start = clock(); 
                buildMaxHeap(); 
                end = clock();
                printf("Max heap created.\n"); 
                printf("Time taken: %.2f seconds\n", (double)(end - start) / CLOCKS_PER_SEC);
                break;
            case 4: 
                displayweight(); 
                break;
            case 5: 
                insertPerson(); 
                break;
            case 6: 
                deleteOldest(); 
            break;
            case 7: 
                free(arr); 
                exit(0);
            case 8: displayData(); break;
            default: printf("Invalid option.\n");
        }
    }
}
