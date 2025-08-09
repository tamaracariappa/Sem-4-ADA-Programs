//Merge Sort
#include<stdio.h>
#include<stdlib.h>		//rand()
#include<time.h>		//clock()

void merge(int a[], int low, int mid, int high){
	int temp[high-low+1], 
		i=low,
		j=mid+1,
		k;
		
	for(k = 0; i<=mid && j<=high; k++)
		if(a[i]<=a[j])
			temp[k] = a[i++];
		else
			temp[k] = a[j++];
	while(i<=mid)
		temp[k++]=a[i++];
	while(j<=high)
		temp[k++]=a[j++];
	
	for(k = 0, i = low; k<high-low+1; k++, i++)
		a[i] = temp[k];
}

void MergeSort(int a[], int low, int high){
	if(low<high){
		int mid = (low+high)/2;
		MergeSort(a,low,mid);
		MergeSort(a,mid+1,high);
		merge(a, low, mid, high);
	}
}

int main(){
	clock_t start, end;
	int n,i, e;
	
	printf("Enter n:\t");
	scanf("%d",&n);
	int a[n];
	
	for(i = 0; i<n; i++){
		a[i] = rand()%(5000);
//		printf("%d\t",a[i]);
	}
	
	start = clock();
	MergeSort(a, 0, n-1);
	end = clock();
	
/*	printf("\nArray Sorted:\t");
	for(int i = 0; i<n; i++)
		printf("%d\t",a[i]);
*/	
	printf("\nTime taken: %lf\n",(double)(end-start)/CLOCKS_PER_SEC);
	return 0;
}

