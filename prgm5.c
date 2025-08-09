#include<stdio.h>

void kruskals(int cost[][20], int n){
	int ne = 1, min_cost = 0, min, a, u, b, v, i, j;
	int parent[20] = {0};
	while(ne < n){
		min = 999;
		for(i = 0; i<n; i++){
			for(j = 0; j<n; j++){
				if(cost[i][j] < min){
					min = cost[i][j];
                    a = u = i;
                    b = v = j;
				}
			}
		}
		
		while(parent[u])
			u = parent[u];
		while(parent[v])
			v = parent[v];
		
		if(u!=v){
			printf("Edge %d -> %d: %d\n", a, b, min);
			ne++;
			min_cost += min;
			parent[v] = u;
		}
		cost[a][b] = cost[b][a] = 999;
	}
	 printf("Minimum cost: %d\n", min_cost);
}

int main(){
	int n, i, j;
	
	printf("Enter the number of nodes");
	scanf("%d",&n);
	
	int cost[20][20];
	
	printf("Enter the adjacency/cost matrix");
	for(i = 0; i<n; i++)
		for(j = 0; j<n; j++){
			scanf("%d",&cost[i][j]);
			if(cost[i][j] == 0)
				cost[i][j] = 999;
		}
	
	kruskals(cost, n);
	return 0;
}
