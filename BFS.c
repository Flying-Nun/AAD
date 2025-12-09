#include <stdio.h>

int main() {
    int n = 4;
    int a[4][4] = {
        {0,1,1,0},
        {0,0,0,1},
        {0,0,0,1},
        {0,0,0,0}
    };

    int visited[4] = {0}, q[10], f = 0, r = 0;

    int start = 0;

    q[r++] = start;
    visited[start] = 1;

    printf("BFS Traversal: ");

    while(f < r) {
        int u = q[f++];
        printf("%d ", u);

        for(int i=0;i<n;i++)
            if(a[u][i] && !visited[i]) {
                visited[i] = 1;
                q[r++] = i;
            }
    }
}
