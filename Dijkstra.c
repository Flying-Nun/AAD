#include <stdio.h>

#define INF 999999

int main() {
    int n = 5;

    int a[5][5] = {
        {0,10,3,INF,INF},
        {INF,0,1,2,INF},
        {INF,4,0,8,2},
        {INF,INF,INF,0,7},
        {INF,INF,INF,9,0}
    };

    int dist[5], visited[5]={0};

    for(int i=0;i<n;i++) dist[i] = a[0][i];
    visited[0] = 1;

    for(int k=1;k<n;k++){
        int min = INF, u = -1;

        for(int i=0;i<n;i++)
            if(!visited[i] && dist[i] < min) {
                min = dist[i];
                u = i;
            }

        visited[u] = 1;

        for(int j=0;j<n;j++)
            if(dist[u] + a[u][j] < dist[j])
                dist[j] = dist[u] + a[u][j];
    }

    printf("Shortest distances from 0:\n");
    for(int i=0;i<n;i++)
        printf("%d ", dist[i]);
}
