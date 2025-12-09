#include <stdio.h>

int find(int p[], int x) {
    return (p[x] == x) ? x : (p[x] = find(p, p[x]));
}

int main() {
    int n = 4, e = 5;

    int u[] = {0, 0, 0, 1, 2};
    int v[] = {1, 2, 3, 3, 3};
    int w[] = {10, 6, 5, 15, 4};

    int p[10], cost = 0;

    for(int i=0;i<n;i++) p[i] = i;

    for(int k = 0; k < e; k++) {
        int min = 999999, idx = -1;

        for(int i=0;i<e;i++)
            if(w[i] < min) {
                min = w[i];
                idx = i;
            }

        int a = find(p, u[idx]);
        int b = find(p, v[idx]);

        if(a != b) {
            cost += w[idx];
            p[a] = b;
        }

        w[idx] = 999999;
    }

    printf("Kruskal MST Cost = %d", cost);
}
