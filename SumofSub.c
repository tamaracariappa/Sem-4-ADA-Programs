#include<stdio.h>

int n = 6, w[6] = {5,10,12,13,15,18}, x[10]={0}, m = 30;

void SoS(int k, int currentw, int remaining){
    if(k==n){
        if(currentw==m){
            for(int i = 0; i<n; i++)
                if(x[i])
                    printf("%d\t",w[i]);
            printf("\n");
        }
        return;
    }
    if(currentw+w[k]<=m){
        x[k]=1;
        SoS(k+1, currentw + w[k], remaining-w[k]);
    }

    x[k] = 0;
    SoS(k+1, currentw , remaining-w[k]);
}

int main(){
    SoS(0,0,73);
    return 0;
}