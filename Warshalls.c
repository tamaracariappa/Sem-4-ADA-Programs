#include<stdio.h>

int adj[10][10], p[10][10], n;

void Warshalls(){
    int i, j, k;

    for(k = 0; k<n; k++)
        for(i = 0; i<n; i++)
            for(j = 0; j<n; j++)
                if(p[i][k] && p[k][j])
                    p[i][j] = 1;
}

int main(){
    int i, j;

    printf("Enter n: ");
    scanf("%d",&n);

    printf("Enter adjacency matrix: ");
    for(i = 0; i<n; i++)
        for(j = 0; j<n; j++)
            scanf("%d",&adj[i][j]);
            
    
    for(i = 0; i<n; i++)
        for(j = 0; j<n; j++)
            p[i][j] = adj[i][j];

    Warshalls();

    for(i = 0; i<n; i++){
        for(j = 0; j<n; j++)
            printf("%d\t",p[i][j]);
        printf("\n");
    }
    
    return 0;
}