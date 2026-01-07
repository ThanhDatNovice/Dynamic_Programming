#include<stdio.h>
#include<stdlib.h>

//Link test: https://www.geeksforgeeks.org/dsa/cutting-a-rod-dp-13/

int max(int a, int b){
	if(b > a){
		a = b;
	}
	return a;
}

int solve(int price[], int leng){
	int * dp = (int *)calloc(leng +1, sizeof(int));
	for(int i = 1; i <= leng; i ++){
		for( int j = 1; j <= i; j++){
			dp[i] = max((price[j-1] + dp[i - j]), dp[i]);
		}
	}
	return dp[leng];
}

int main(){
	
//	//Test case 1:
//	int price[] = {1, 5, 8, 9, 10, 17, 17, 20};
//	//Output: 22

//	//Test case 2:
//	int price[] = {3, 5, 8, 9, 10, 17, 17, 20};
//	//Output: 24

//	//Test case 3:
//	int price[] = {3};
//	//Output: 3

	int length = sizeof(price)/ sizeof(price[0]);
	
	printf("\nAnswer  ==>  %d", solve(price, length));

}
