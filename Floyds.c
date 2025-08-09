#include<stdio.h>

int cost[10][10], d[10][10], n;

int min(int a, int b){
    return (a<b?a:b);
}

void Floyds(){
    int i, j, k;

    for(k = 0; k<n; k++)
        for(i = 0; i<n; i++)
            for(j = 0; j<n; j++)
                if(i !=k && j!=k && i!=j)
                    d[i][j] = min(d[i][j],d[i][k]+d[k][j]);
}

int main(){
    int i, j;

    printf("Enter n: ");
    scanf("%d",&n);

    printf("Enter cost adjacency matrix: ");
    for(i = 0; i<n; i++)
        for(j = 0; j<n; j++){
            scanf("%d",&cost[i][j]);
            if(cost[i][j]==0)
                cost[i][j]=999;
        }
    
    for(i = 0; i<n; i++)
        for(j = 0; j<n; j++)
            d[i][j] = cost[i][j];

    Floyds();

    for(i = 0; i<n; i++){
        for(j = 0; j<n; j++)
            printf("%d\t",d[i][j]);
        printf("\n");
    }
    
    return 0;
}