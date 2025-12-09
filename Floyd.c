#include <stdio.h>
#define INF 999999

int main() {
    int n = 4;

    int d[4][4] = {
        {0,   3, INF, 7},
        {8,   0,   2, INF},
        {5, INF,   0, 1},
        {2, INF, INF, 0}
    };

    for(int k=0;k<n;k++)
        for(int i=0;i<n;i++)
            for(int j=0;j<n;j++)
                if(d[i][k] + d[k][j] < d[i][j])
                    d[i][j] = d[i][k] + d[k][j];

    printf("All-pairs shortest path matrix:\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)
            printf("%d ", d[i][j]);
        printf("\n");
    }
}
