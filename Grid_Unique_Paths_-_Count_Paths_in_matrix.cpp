#include<stdio.h>
#include<stdlib.h>
int ** createMT(int r, int c){
	int ** dp = (int **)calloc(r, sizeof(int*));
	
	for(int i = 0; i <= r; i++){
		dp[i] = (int *)calloc(c, sizeof(int ));
	}
	return dp;
}

void baseCase(int **dp, int r, int c){
	for(int i = 0; i< r; i++){
		dp[i][0] = 1;
	}
	for(int i = 0; i< c; i++){
		dp[0][i] =1;
	}
}

int solve(int r, int c){
	//Cap phat bo nho
	int ** dp = createMT(r, c);
	
	// Gan cho ma tran truong hop co so
	baseCase(dp, r, c);
	
	for(int i = 1; i < r; i ++){
		for(int j = 1; j < c; j++){
			dp[i][j] = dp[i -1][j] +dp[i][j -1];
		}
	}
	return dp[r-1][c-1];
}

int main(){
	//Nhap vao du lieu
	int r, c;
	printf("\nn_Nhap lan luot so luong dong va cot: ");
	scanf("%d%d", &r, &c);
	
	printf("\nDi tu [0][0] den [%d][%d] co %d cach.", r-1, c-1, solve(r, c));
	
}
