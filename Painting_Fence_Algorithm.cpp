#include<stdio.h>
#include<stdlib.h>

int solve(int colum, int color){
	int * dp = (int *)calloc(colum +1, sizeof(int));
	dp[1] = color;
	dp[2] = color * color;
	for(int i = 3; i <= colum; i++){
		dp[i] = (color-1) * (dp[i -1] + dp[i -2]);
	}
	return dp[colum];
}

int main(){
	
	//List test case:
//	int colum = 1, color = 2;			//Output: 2
//	int colum = 2, color = 3;			//Output: 9
//	int colum = 3, color = 2;			//Output: 6
//	int colum = 4, color = 2;			//Output: 10
//	int colum = 5, color = 3;			//Output: 180
	
	
	//Solve
	printf("\nColum = %d, Color = %d", colum, color);
	printf("\n ===> Have %d methods to arrrange", solve(colum, color));
}
