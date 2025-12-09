#include <stdio.h>
#define INF 999999

int main() {
    int n = 5;

    int a[5][5] = {
        {0,2,INF,6,INF},
        {2,0,3,8,5},
        {INF,3,0,INF,7},
        {6,8,INF,0,9},
        {INF,5,7,9,0}
    };

    int visited[5] = {0};
    visited[0] = 1;

    int cost = 0;

    for(int edge=0; edge<n-1; edge++) {
        int min = INF, u = -1, v = -1;

        for(int i=0;i<n;i++)
            if(visited[i])
                for(int j=0;j<n;j++)
                    if(!visited[j] && a[i][j] < min) {
                        min = a[i][j];
                        u = i;
                        v = j;
                    }

        visited[v] = 1;
        cost += min;
    }

    printf("Prim MST Cost = %d", cost);
}
