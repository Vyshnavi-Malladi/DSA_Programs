#include <stdio.h>
void swap(int *a, int *b){ int t=*a; *a=*b; *b=t; }
int partition(int a[], int l, int r){
    int pivot = a[r], i = l - 1;
    for(int j=l;j<r;j++){
        if(a[j] <= pivot){ i++; swap(&a[i], &a[j]); }
    }
    swap(&a[i+1], &a[r]);
    return i+1;
}
void quickSort(int a[], int l, int r){
    if(l < r){
        int pi = partition(a,l,r);
        quickSort(a,l,pi-1);
        quickSort(a,pi+1,r);
    }
}
int main(){
    int n, a[1000];
    printf("Enter size: "); scanf("%d",&n);
    printf("Enter %d integers: ", n);
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    quickSort(a,0,n-1);
    printf("Sorted: ");
    for(int i=0;i<n;i++) printf("%d ", a[i]);
    return 0;
}
