#include<stdio.h>

void dijkstras(int n, int v, int cost[][10], int dist[]){
	int i, u, count=2, w, flag[10] = {0}, min;
	for(i = 0; i<n; i++)
		dist[i] = cost[v][i];
	
	while(count<=n){
		min = 999;
		for(w = 0; w<n; w++)
			if(dist[w]<min && !flag[w]){
				min = dist[w];
				u = w;
			}
			
		flag[u] = 1;
		count++;
		for(w = 0; w<n; w++)
			if((dist[u] + cost[u] < dist[w]) && !flag[w])
				dist[w] = dist[u] + cost[u][w];
	}
}

int main(){
	int n, i, j, v, cost[10][10], dist[10];
	
	printf("Enter the number of nodes: ");
	scanf("%d",&n);
	
	printf("Enter the adjacency/cost matrix");
	for(i = 0; i<n; i++)
		for(j = 0; j<n; j++){
			scanf("%d",&cost[i][j]);
			if(cost[i][j] == 0)
				cost[i][j] = 999;
		}
	
	printf("Enter the source vertex: ");
	scanf("%d",&v);
	
	dijkstras(n, v, cost, dist);
	
	printf("\nShortest path from node %d \n", v);
	for(i = 0; i<n; i++)
		if(i!=v)
			printf("%d -> %d\tCost: %d\n", v, i, dist[i]);
	return 0;
}
