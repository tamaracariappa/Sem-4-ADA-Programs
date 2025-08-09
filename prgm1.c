#include<stdio.h>
#include<stdlib.h>		//rand()
#include<time.h>		//clock()

void SelectionSort(int a[], int n){
	int min;
	for(int i = 0; i<n-1; i++){
		min = i;
		for(int j = i+1; j<n; j++){
			if(a[j]<a[min])
				min = j;
		}
		if(min!=i){
			int temp = a[i];
			a[i] = a[min];
			a[min] = temp;
		}
	}
}

int main(){
	clock_t start, end;
	int n,i, e;
	
	printf("Enter n:\t");
	scanf("%d",&n);
	int a[n];
	
	for(i = 0; i<n; i++){
		a[i] = rand()%(5000 - 0 + 1) + 0;
//		printf("%d\t",a[i]);
	}
	
	start = clock();
	SelectionSort(a,n);
	end = clock();
/*	
	printf("\nArray Sorted:\t");
	for(int i = 0; i<n; i++)
		printf("%d\t",a[i]);
*/	
	printf("\nTime taken: %lf\n",(double)(end-start)/CLOCKS_PER_SEC);
	return 0;
}

