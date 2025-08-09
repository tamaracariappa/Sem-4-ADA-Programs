#include<stdio.h>
#include<stdlib.h>

int n=4, x[5];

int valid(int k, int l){
    for(int i = 1; i<k; i++){
        if((x[i]==l) || abs(i-k) == abs(x[i]-l))
            return 0;
    }
    return 1;
}

void Nqueen(int k){
    for(int i = 1; i<=n; i++){
        if(valid(k, i)){
            x[k] = i;
            
            if(k==n){
                for(int a = 1; a<=n; a++){
                    for(int b = 1; b<=n; b++){
                        if(x[a] == b)
                            printf("Q\t");
                        else
                            printf("_\t");
                    }
                    printf("\n");
                }
                printf("\n\n");
                return;
            }

            Nqueen(k+1);
        }
    }
}

int main(){
    Nqueen(1);
    return 0;
}