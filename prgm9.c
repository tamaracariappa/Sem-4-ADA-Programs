//Knapsack - DP

#include<stdio.h>

int max(int a, int b){
	if(a>b)
		return a;
	else
		return b;
}

int n = 4, m = 5,
	item[] = {0, 1, 2, 3, 4},
	w[] = {0, 2, 1, 3, 2},
	p[] = {0, 12, 10, 20, 15},
	V[10][10] = {0};
	
int main(){
	int i, j, profit, items_included[10] = {0}, remaining;
	
	for(i = 1; i<=n; i++)
		for(j = 1; j<=m; j++){
			if(w[i] > j)
				V[i][j] = V[i-1][j];
			else
				V[i][j] = max(V[i-1][j], V[i-1][j-w[i]] +p[i]);
		}
	for(i = 0; i<=n; i++){
		for(j = 0; j<=m; j++)
			printf("%d\t", V[i][j]);
		printf("\n");	
	}
	
	profit = V[n][m];
	
	remaining = profit;
	
	for(i = n; i>0; i--){
		if(remaining == 0)
			break;
		if(V[i][m] <= remaining){
			remaining -= p[i];
			items_included[i] = 1;
		}
	}
	
	printf("Maximum Profit: %d\n", profit);
	printf("Items included: ");
	for(i = 1; i<=n; i++)
		if(items_included[i])
			printf("%d", i);
	return 0;
}
