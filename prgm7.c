//a. Floyd's b. Warshall's

#include<stdio.h>

int path[20][20], dist[20][20], cost[20][20], adj[20][20];

void Floyds(int cost[][20], int n){
	int k, i, j;
	
	for(i = 0; i<n; i++)
		for(j = 0; j<n; j++)
			dist[i][j] = cost[i][j];
	
	for(k = 0; k<n; k++)
		for(i = 0; i<n; i++)
			for(j = 0; j<n; j++)
				if((i != k && j != k) && dist[i][j] > (dist[i][k] + dist[k][j]) &i!=j)
					dist[i][j] = dist[i][k] + dist[k][j];
	
	printf("Distance Matrix using Floyd's:\n");
	for(i = 0; i<n; i++){
		for(j = 0; j<n; j++){
			if(dist[i][j]==999)
				printf("0\t");
			else
				printf("%d\t", dist[i][j]);
			}
		printf("\n");	
	}
}

void Warshalls(int adj[][20], int n){
	int k, i, j;
	
	for(i = 0; i<n; i++)
		for(j = 0; j<n; j++)
			path[i][j] = adj[i][j];
	
	for(k = 0; k<n; k++)
		for(i = 0; i<n; i++)
			for(j = 0; j<n; j++)
				if(path[i][k]==1 && path[k][j]==1)
					path[i][j] = 1;
	
	printf("Path Matrix using Warshall's:\n");
	for(i = 0; i<n; i++){
		for(j = 0; j<n; j++)
			printf("%d\t", path[i][j]);
		printf("\n");	
	}
}

int main(){
	int n, i, j;
	
	printf("Enter number of nodes: ");
	scanf("%d",&n);
	/*
	printf("Enter cost matrix:\n");
	for(i = 0; i<n; i++)
		for(j = 0; j<n; j++){
			scanf("%d",&cost[i][j]);
			if(cost[i][j] == 0)
				cost[i][j] = 999;
		}
	
	Floyds(cost, n);
	*/
	printf("Enter adj matrix:\n");
	for(i = 0; i<n; i++)
		for(j = 0; j<n; j++)
			scanf("%d",&adj[i][j]);
	
	Warshalls(adj, n);
	return 0;
}
