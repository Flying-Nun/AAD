#include <stdio.h>

int main() {
    int n = 3;

    float w[3] = {10, 20, 30};
    float v[3] = {60, 100, 120};
    float ratio[3];

    float cap = 50;

    for(int i=0;i<n;i++)
        ratio[i] = v[i] / w[i];

    for(int i=0;i<n;i++)
        for(int j=i+1;j<n;j++)
            if(ratio[j] > ratio[i]) {
                float t = ratio[i]; ratio[i]=ratio[j]; ratio[j]=t;
                t=w[i]; w[i]=w[j]; w[j]=t;
                t=v[i]; v[i]=v[j]; v[j]=t;
            }

    float profit = 0;

    for(int i=0;i<n;i++){
        if(cap == 0) break;

        if(w[i] <= cap) {
            profit += v[i];
            cap -= w[i];
        }
        else {
            profit += ratio[i] * cap;
            cap = 0;
        }
    }

    printf("Maximum profit: %.2f", profit);
}
