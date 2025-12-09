#include <stdio.h>

void merge(int a[], int l, int m, int r) {
    int b[100], i = l, j = m + 1, k = 0;

    while(i <= m && j <= r)
        b[k++] = (a[i] < a[j]) ? a[i++] : a[j++];

    while(i <= m) b[k++] = a[i++];
    while(j <= r) b[k++] = a[j++];

    for(i = l, k = 0; i <= r; i++)
        a[i] = b[k++];
}

void mergesort(int a[], int l, int r) {
    if(l < r) {
        int m = (l + r) / 2;
        mergesort(a, l, m);
        mergesort(a, m + 1, r);
        merge(a, l, m, r);
    }
}

int main() {
    int a[] = {5, 2, 4, 6, 1, 3};
    int n = 6;

    mergesort(a, 0, n - 1);

    printf("Merge Sorted Array:\n");
    for(int i=0;i<n;i++)
        printf("%d ", a[i]);
}
