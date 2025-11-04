#include <stdio.h>

int getMax(int a[], int n){
    int mx = a[0];
    for(int i=1;i<n;i++) if(a[i]>mx) mx=a[i];
    return mx;
}

void countSort(int a[], int n, int exp){
    int out[1000];
    int count[10]={0};
    for(int i=0;i<n;i++) count[(a[i]/exp)%10]++;
    for(int i=1;i<10;i++) count[i]+=count[i-1];
    for(int i=n-1;i>=0;i--){
        int idx = (a[i]/exp)%10;
        out[--count[idx]] = a[i];
    }
    for(int i=0;i<n;i++) a[i]=out[i];
}

void radixSort(int a[], int n){
    int m = getMax(a,n);
    for(int exp=1; m/exp>0; exp*=10) countSort(a,n,exp);
}

int main(){
    int n, a[1000];
    printf("Enter size: "); scanf("%d",&n);
    printf("Enter %d non-negative integers: ", n);
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    radixSort(a,n);
    printf("Sorted: ");
    for(int i=0;i<n;i++) printf("%d ", a[i]);
    return 0;
}
