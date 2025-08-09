#include <stdio.h>

int min(int a, int b){
    return (a<b?a:b);
}


void dijkstras(int cost[][10], int d[], int visited[], int v, int n){
    int count, i, j, u, m = 999;
    //initial step - calculate distances from v and find u
    for(i = 0; i<n; i++){
        d[i] = cost[v][i];
    }

    for(i = 0; i<n; i++){
        if(i!=v && d[i]<m){
            u = i;
            m = d[u];
        }

    }

    count = 2;
    visited[u] = 1; visited[v] = 1;

    //repeating step
    while(count<=n){
        for(v = 0; v<n; v++){
            if(!visited[v]){
                d[v] = min(d[v],d[u]+cost[u][v]);
            }
        }
        m = 999;
        for(i = 0; i<n; i++)
            if(d[i]<m){
                u = i;
                m = d[u];
            }
        count++;
        visited[u] = 1;
    }
}


int main(){
    int cost[10][10], d[10] = {0}, visited[10] = {0}, source, n, i, j;

    printf("Enter number of vertices: ");
    scanf("%d",&n);
    printf("Enter code matrix: ");
    for(i = 0; i<n; i++)
        for(j = 0; j<n; j++){
            scanf("%d", &cost[i][j]);
            if(cost[i][j] == 0)
                cost[i][j] = 999;
        }    
    printf("Enter source vertice: ");
    scanf("%d",&source);
    dijkstras(cost, d, visited, source, n);

    printf("Shortest disctance from %d to:", source);
    for(i = 0; i<n; i++){
        if(i!=source){
            if(i==999)
                printf("%d : 0\n",i);
        }
        else
            printf("%d : %d\n",i, d[i]);
    }
}