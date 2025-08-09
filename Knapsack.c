#include<stdio.h>

void KnapsackDiscrete(int items[], int n, int m, int w[], int p[], int items_included[]){
    int remaining_weight = m, i, j, temp, profit = 0;
    float pw[10], tempp;

    for(i = 0; i<n; i++)
        pw[i] = (float)p[i]/w[i];

    for(i = 0; i<n; i++)
        for(j = 0; j<n-i-1; j++){
            if(pw[j]<pw[j+1]){
                tempp = pw[j];
                pw[j] = pw[j+1];
                pw[j+1] = tempp;

                temp = items[j];
                items[j] = items[j+1];
                items[j+1] = temp;

                temp = p[j];
                p[j] = p[j+1];
                p[j+1] = temp;

                temp = w[j];
                w[j] = w[j+1];
                w[j+1] = temp;
            }
        }

    for(i = 0; i<n; i++){
        if(w[i]<=remaining_weight){
            items_included[i] = 1;
            remaining_weight-=w[i];
            profit+=p[i];
        }
        else{
            items_included[i] = 1;
            profit+= (remaining_weight/w[i]) *p[i];
            break;
        }
    }
    printf("Profit: %d", profit);
}

int main(){
    int items[] = {1,2,3,4}, n = 4, m = 5,
    w[] = {1,3,2,2}, p[] = {5,9,4,8},
    items_included[10] = {0};

    KnapsackDiscrete(items, n, m, w, p, items_included);
    for(int i = 0; i<n; i++)
        if(items_included[i])
            printf("%d\n", items[i]);
    return 0;
}