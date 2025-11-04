#include <stdio.h>

int linearSearchIter(int a[], int n, int key) {
    for (int i = 0; i < n; i++) if (a[i] == key) return i;
    return -1;
}

int linearSearchRec(int a[], int n, int key, int idx) {
    if (idx >= n) return -1;
    if (a[idx] == key) return idx;
    return linearSearchRec(a, n, key, idx + 1);
}

int main() {
    int n, key;
    printf("Enter size: ");
    scanf("%d", &n);
    int a[1000];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter key to search: ");
    scanf("%d", &key);

    int pos1 = linearSearchIter(a, n, key);
    int pos2 = linearSearchRec(a, n, key, 0);

    if (pos1 != -1) printf("Iterative: Key found at index %d\n", pos1);
    else printf("Iterative: Key not found\n");
    if (pos2 != -1) printf("Recursive: Key found at index %d\n", pos2);
    else printf("Recursive: Key not found\n");
    return 0;
}
