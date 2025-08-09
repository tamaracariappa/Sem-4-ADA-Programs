#include<stdio.h>

int adj[10][10], visited[10] = {0}, n, count = 0;

void SourceRemoval(){
    int i, j, flag;

    while(count<n){
        for(i = 0; i<n; i++){
            if(!visited[i]){
                flag = 0;
                for(j = 0; j<n; j++)
                    if(adj[j][i]){
                        flag = 1;
                        break;
                    }
            
                if(!flag){
                    count++;
                    visited[i] = 1;
                    printf("%d\t",i);
                    for(j = 0; j<n; j++)
                        adj[i][j]=0;
                }
            }
        }
    }
}

int main(){
    int i, j;

    printf("Enter n: ");
    scanf("%d",&n);

    printf("Enter adjacency matrix: ");
    for(i = 0; i<n; i++)
        for(j = 0; j<n; j++)
            scanf("%d",&adj[i][j]);

    SourceRemoval();

    return 0;
}