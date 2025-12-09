#include <stdio.h>
#include <string.h>
#define d 256

int main() {
    char text[] = "ABCCDDAEF";
    char pat[]  = "CDD";

    int q = 101;
    int n = strlen(text);
    int m = strlen(pat);

    int h = 1, i;
    int p = 0, t = 0;

    for(i=0;i<m-1;i++)
        h = (h * d) % q;

    for(i=0;i<m;i++) {
        p = (d * p + pat[i]) % q;
        t = (d * t + text[i]) % q;
    }

    printf("Pattern found at index: ");

    for(i=0;i<=n-m;i++) {
        if(p == t) {
            int j;
            for(j=0;j<m;j++)
                if(text[i+j] != pat[j])
                    break;
            if(j == m)
                printf("%d ", i);
        }

        if(i < n-m) {
            t = (d*(t - text[i]*h) + text[i+m]) % q;
            if(t < 0) t += q;
        }
    }
}
