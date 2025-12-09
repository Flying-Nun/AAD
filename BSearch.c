#include <stdio.h>

int main() {
int arr[] = {2, 4, 7, 10, 13, 16};
int n = 6;
int key = 10;
int low = 0, high = n - 1, mid, found = -1;

while (low <= high) {
    mid = (low + high) / 2;

    if (arr[mid] == key) {
        found = mid;
        break;
    }
    else if (key < arr[mid])
        high = mid - 1;
    else
        low = mid + 1;
}

if (found != -1)
    printf("Element found at index %d\n", found);
else
    printf("Element not found\n");

return 0;

}
