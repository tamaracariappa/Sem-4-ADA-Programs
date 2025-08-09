#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void SelectionSort(int a[], int n){
    int min, i, j, temp;

    for(i = 0; i<n; i++){
        min = i;
        for(j = i+1; j<n; j++){
            if(a[j]<a[min])
                min = j;
        }
        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
}

int main(){
    int n,i;
    clock_t start, stop;

    printf("Enter n: ");
    scanf("%d", &n);

    int a[n];

    for(i = 0; i<n; i++){
       a[i] = rand()%5000;
       printf("%d\t", a[i]);
    }

    start = clock();
    SelectionSort(a,n);
    stop = clock();


    printf("\nSorted Elements: \n");
    for(i = 0; i<n; i++){
        printf("%d\t", a[i]);
    }
    
    printf("\nTime Taken: %lf", (stop-start)/CLOCKS_PER_SEC);
}