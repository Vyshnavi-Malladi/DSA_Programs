#include <stdio.h>

int binarySearchIter(int a[], int n, int key) {
    int l = 0, r = n - 1;
    while (l <= r) {
        int m = l + (r - l) / 2;
        if (a[m] == key) return m;
        else if (a[m] < key) l = m + 1;
        else r = m - 1;
    }
    return -1;
}

int binarySearchRec(int a[], int l, int r, int key) {
    if (l > r) return -1;
    int m = l + (r - l) / 2;
    if (a[m] == key) return m;
    if (a[m] < key) return binarySearchRec(a, m + 1, r, key);
    return binarySearchRec(a, l, m - 1, key);
}

int main() {
    int n, key;
    printf("Enter sorted array size: ");
    scanf("%d", &n);
    int a[1000];
    printf("Enter %d sorted elements: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter key to search: ");
    scanf("%d", &key);

    int pos1 = binarySearchIter(a, n, key);
    int pos2 = binarySearchRec(a, 0, n - 1, key);

    if (pos1 != -1) printf("Iterative: Key found at index %d\n", pos1);
    else printf("Iterative: Key not found\n");
    if (pos2 != -1) printf("Recursive: Key found at index %d\n", pos2);
    else printf("Recursive: Key not found\n");
    return 0;
}
