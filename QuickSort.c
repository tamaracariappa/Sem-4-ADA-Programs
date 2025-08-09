#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int a[], int low, int high){
    int pivot = a[low], i = low+1, j = high;

    while(i<=j){
        while(pivot > a[i])
            i++;
        while(pivot < a[j])
            j--;
        
        if(i<j)
            swap(&a[i], &a[j]);
    }

    swap(&a[low], &a[j]);
    return j;
}

void QuickSort(int a[], int low, int high){
    if(low < high){
        int index = partition(a, low, high);
        QuickSort(a, low, index-1);
        QuickSort(a, index+1, high);
    }
}

int main(){
    int n, i;
    clock_t start, stop;

    printf("Enter n: ");
    scanf("%d", &n);

    int a[n];

    for(i = 0; i<n; i++){
        a[i] = rand()%5000;
        printf("%d\t", a[i]);
    }

    start = clock();
    QuickSort(a,0,n-1);
    stop = clock();

    printf("\nSorted Elements: \n");
    for(i = 0; i<n; i++){
        printf("%d\t", a[i]);
    }
    
    printf("\nTime Taken: %lf", (stop-start)/CLOCKS_PER_SEC);
}