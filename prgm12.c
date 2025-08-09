#include <stdio.h>
#include<stdlib.h>

#define max 50

int can_place(int c[], int r){
	int i;
	for(i = 0; i<r; i++)
		if(c[i] == c[r] || (abs(c[i]-c[r])==abs(i-r)))
			return 0;
	return 1;
}

void display(int c[], int n){
	int i, j;
	char cd[10][10];
	
	for(i = 0; i<n; i++)
		for(j = 0; j<n; j++)
			cd[i][j] = '-';
	
	for(i = 0; i<n; i++)	
		cd[i][c[i]] = 'Q';																																																																
	
	for(i = 0; i<n; i++){
		for(j = 0; j<n; j++)
			printf("%c",cd[i][j]);
		printf("\n");
	}
}

void nQueen(int n){
	int r=0, c[max];
	
	c[0] = -1;
	
	while(r>=0){
		c[r]++;
		while(c[r]<n && !can_place(c,r))
			c[r]++;
			
		if(c[r]<n){
			if(r==n-1){
				display(c,n);
				printf("\n\n");
			}
			else{
				r++; c[r]=-1;
			}
		}
		else
			r--;
	}
}
int main()
{
    int n;
    printf("Enter no of queens: ");
    scanf("%d", &n);

    nQueen(n);
    return 0;
}




