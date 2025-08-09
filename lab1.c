#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void read(int *p, int n){
	int e;
	for(int i = 0; i<n; i++){
		*p = rand()%(500000 - 0 + 1) + 0;
		p++;
	}
}
void display(int *p, int n){
	for(int i = 0; i<n; i++){
	printf("%d\t",*p);
	p++;
	}
}

int main(){
	clock_t start, end;
	int n,i, e;
	
	printf("Enter n:\t");
	scanf("%d",&n);
	int a[n];
	
	start = clock();
	read(a,n);
	printf("Array entered:\t");
	display(a, n);
	end = clock();
	
	printf("\nTime taken: %lf\n",(double)(end-start)/CLOCKS_PER_SEC);
	return 0;
}

