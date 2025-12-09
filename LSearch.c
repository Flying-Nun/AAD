#include <stdio.h>

int main() {
int arr[] = {5, 12, 8, 7, 3, 10};
int n = 6;
int key = 7;
int i, found = -1;
for (i = 0; i < n; i++) {
    if (arr[i] == key) {
        found = i;
        break;
    }
}

if (found != -1)
    printf("Element found at index %d\n", found);
else
    printf("Element not found\n");

return 0;

}
