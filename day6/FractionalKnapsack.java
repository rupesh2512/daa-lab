package semlab.day6;

import java.util.Scanner;

class ITEM {
    int item_id;
    int item_profit;
    int item_weight;
    double profit_weight_ratio;

    ITEM(int id, int profit, int weight) {
        this.item_id = id;
        this.item_profit = profit;
        this.item_weight = weight;
        this.profit_weight_ratio = (double) profit / weight;
    }
}

public class FractionalKnapsack {

    static void swap(ITEM[] arr, int i, int j) {
        ITEM temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }

    static void heapify(ITEM[] arr, int n, int i) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && arr[left].profit_weight_ratio > arr[largest].profit_weight_ratio)
            largest = left;

        if (right < n && arr[right].profit_weight_ratio > arr[largest].profit_weight_ratio)
            largest = right;

        if (largest != i) {
            swap(arr, i, largest);
            heapify(arr, n, largest);
        }
    }

    static void heapSort(ITEM[] arr, int n) {
        for (int i = n / 2 - 1; i >= 0; i--)
            heapify(arr, n, i);

        for (int i = n - 1; i >= 0; i--) {
            swap(arr, 0, i);
            heapify(arr, i, 0);
        }

        // Heap sort gives ascending order → reverse to get non-increasing
        for (int i = 0; i < n / 2; i++) {
            swap(arr, i, n - i - 1);
        }
    }

    static double fractionalKnapsack(ITEM[] items, int n, int capacity) {
        heapSort(items, n);

        double totalProfit = 0.0;
        int remainingCapacity = capacity;

        for (int i = 0; i < n; i++) {
            if (items[i].item_weight <= remainingCapacity) {
                totalProfit += items[i].item_profit;
                remainingCapacity -= items[i].item_weight;
            } else {
                totalProfit += items[i].profit_weight_ratio * remainingCapacity;
                break;
            }
        }
        return totalProfit;
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter number of items: ");
        int n = sc.nextInt();

        ITEM[] items = new ITEM[n];
        for (int i = 0; i < n; i++) {
            System.out.print("Enter profit and weight for item " + (i + 1) + ": ");
            int profit = sc.nextInt();
            int weight = sc.nextInt();
            items[i] = new ITEM(i + 1, profit, weight);
        }

        System.out.print("Enter knapsack capacity: ");
        int capacity = sc.nextInt();

        double maxProfit = fractionalKnapsack(items, n, capacity);
        System.out.printf("Maximum Profit (nearest but not exceeding capacity): %.2f\n", maxProfit);

        sc.close();
    }
}

