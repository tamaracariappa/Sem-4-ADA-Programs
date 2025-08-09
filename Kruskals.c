#include <stdio.h>


void Kruskals(int cost[][6], int n){
    int parent[10] = {0},
        min_cost = 0, ne = 1, min, a, u, b, v, i, j;

    while(ne<n){
        min = 999;

        for(i = 0; i<n; i++)
            for(j = 0; j<n; j++)
                if(cost[i][j]<min){
                    a=u=i;
                    b=v=j;
                    min = cost[i][j];
                }
        
        while(parent[u])
            u = parent[u];
        while(parent[v])
            v = parent[v];
        
        if(u!=v){
            printf("%d -> %d : %d\n", a+1, b+1, min);
            parent[v] = u;
            min_cost+=min;
            ne++;
        }
        cost[a][b] = cost[b][a] = 999;
    }
    printf("Minimum Cost: %d", min_cost);
}

int main(){
    int n = 6,
        cost[6][6] = {{999, 60, 10, 999, 999, 999},
                    {60, 999, 999, 20, 40, 70},
                    {10, 999, 999, 999, 999, 50},
                    {999, 20, 999, 999, 999, 80},
                    {999, 40, 999, 999, 999, 30},
                    {999, 70, 50, 999, 30, 999}
                };
    Kruskals(cost, n);
    return 0;
}