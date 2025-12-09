#include <stdio.h>

int partition(int a[], int l, int r) {
    int pivot = a[r], t;
    int i = l - 1;

    for(int j = l; j < r; j++) {
        if(a[j] < pivot) {
            i++;
            t = a[i]; a[i] = a[j]; a[j] = t;
        }
    }

    t = a[i+1]; a[i+1] = a[r]; a[r] = t;

    return i + 1;
}

void quicksort(int a[], int l, int r) {
    if(l < r) {
        int pi = partition(a, l, r);
        quicksort(a, l, pi - 1);
        quicksort(a, pi + 1, r);
    }
}

int main() {
    int a[] = {10, 7, 8, 9, 1, 5};
    int n = 6;

    quicksort(a, 0, n - 1);

    printf("Quick Sorted Array:\n");
    for(int i=0;i<n;i++)
        printf("%d ", a[i]);
}
