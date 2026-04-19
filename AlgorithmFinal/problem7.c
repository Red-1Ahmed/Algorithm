#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int weight;
    int value;
} Item;

double fractional_knapsack(Item *items, int n, int capacity) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            double ratio1 = (double)items[j].value / items[j].weight;
            double ratio2 = (double)items[j + 1].value / items[j + 1].weight;
            if (ratio1 < ratio2) {
                Item t = items[j];
                items[j] = items[j + 1];
                items[j + 1] = t;
            }
        }
    }
    
    double total = 0.0;
    int remaining = capacity;
    
    for (int i = 0; i < n; i++) {
        if (items[i].weight <= remaining) {
            total += items[i].value;
            remaining -= items[i].weight;
        } else {
            double ratio = (double)items[i].value / items[i].weight;
            total += ratio * remaining;
            break;
        }
    }
    
    return total;
}

int main() {
    Item items1[] = {{10, 60}, {20, 100}, {30, 120}};
    int n1 = 3;
    int capacity1 = 50;
    printf("%.2f\n", fractional_knapsack(items1, n1, capacity1));
    
    Item items2[] = {{5, 60}, {10, 60}, {15, 90}};
    int n2 = 3;
    int capacity2 = 20;
    printf("%.2f\n", fractional_knapsack(items2, n2, capacity2));
    
    return 0;
}
