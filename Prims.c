#include<stdio.h>

void Prims(int cost[][6], int n){
    int visited[6] = {0}, min_cost = 0, nv=1, min, u, v, i, j;
    
    visited[0] = 1;
    while(nv<n){
        min = 999;
        for(i = 0; i<n; i++){
            if(visited[i]){
                for(j = 0; j<n; j++){
                    if(!visited[j] && cost[i][j]<min){
                        u = i; v = j; min = cost[i][j];
                    }
                }
            }
        }
        printf("%d -> %d : %d\n",u+1,v+1,min);
        min_cost+=min;
        visited[v] = 1;
        nv++;
    }
    printf("Total Minimum Cost : %d", min_cost);
}

int main(){
    int n = 6,
        cost[6][6] = {{999, 60, 10, 999, 999, 999},
                    {60, 999, 999, 20, 40, 999},
                    {10, 999, 999, 999, 999, 50},
                    {999, 20, 999, 999, 999, 80},
                    {999, 40, 999, 999, 999, 30},
                    {999, 999, 50, 80, 30, 999}
                };
    Prims(cost, n);
    return 0;
}