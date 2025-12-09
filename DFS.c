#include <stdio.h>

int a[4][4] = {
    {0,1,1,0},
    {0,0,0,1},
    {0,0,0,1},
    {0,0,0,0}
};
int visited[4] = {0};

void dfs(int u) {
    printf("%d ", u);
    visited[u] = 1;
    for(int i=0;i<4;i++)
        if(a[u][i] && !visited[i])
            dfs(i);
}

int main() {
    printf("DFS Traversal: ");
    dfs(0);
}
