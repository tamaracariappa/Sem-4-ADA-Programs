#include<stdio.h>

void Prims(int adj[][5], int n){
	int no_visited = 1, min_cost = 0, u = 0, v = 0;
    int visited[10] = {0};
    visited[0] = 1;
    int i, j;

    while (no_visited < n) {
        int min = 999;
        for (i = 0; i < n; i++) {
            if (visited[i]) {
                for (j = 0; j < n; j++) {
                    if (!visited[j] && adj[i][j] < min) {
                        min = adj[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        min_cost += min;
        visited[v] = 1;
        printf("Edge %d -> %d: %d\n", u, v, min);
        no_visited++;
    }
   
    printf("Minimum cost: %d\n", min_cost);
}

int main(){
	int n, i, j;
	
	printf("Enter the number of nodes");
	scanf("%d",&n);
	
	int adj[n][n];
	
	printf("Enter the adjacency matrix");
	for(i = 0; i<n; i++)
		for(j = 0; j<n; j++){
			scanf("%d",&adj[i][j]);
			if(adj[i][j] == 0)
				adj[i][j] = 999;
		}
	
	Prims(adj,n);
	return 0;
}
