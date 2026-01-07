#include<stdio.h>
#include<stdlib.h>
#include<string.h>

//Link test:https://www.geeksforgeeks.org/dsa/longest-common-substring-space-optimized-dp-solution/

int max(int a, int b){
	return (a > b)? a : b;
}

int ** createMatrix(int r, int c){
	int ** dp = (int **)calloc(r +1, sizeof(int *));
	for(int i = 0; i <= r; i ++){
		dp[i] = (int *)calloc(c +1, sizeof(int));
	}
	return dp;
}

int * createArray(int size){
	int * dp = (int *)calloc(size, sizeof(int));
	return dp;
}

void printMT(int ** dp, int r, int c){
	for(int i = 0; i < r; i++){
		printf("\n");
		for(int j = 0; j < c; j++){
			printf("%d   ", dp[i][j]);
		}
	}
}

void printArr(int * dp, int size){
	printf("\n\n");
	for(int i = 0; i <= size; i++ ){
		printf("%d   ", *(dp + i));
	}
}

int solve(char s1[], char s2[]){
	//Tinh so luong ky tu trong mang
	int size1 = strlen(s1);
	int size2 = strlen(s2);
	//Create Matrix
	int ** dp  = createMatrix(size1, size2);
	
	//Start sole
	for(int i = 1; i <= size1; i ++){
		for(int j = 1; j <= size2; j++){
			if(s1[i-1] == s2[j-1]){
				dp[i][j] = dp[i-1][j-1] +1;
			}else{
				dp[i][j] = max(dp[i-1][j], dp[i][j -1]);
			}
		}
	}
	
	//print MATRIX
//	printMT(dp, size1, size2);
	return dp[size1][size2];
	
}

int optimalSpaceMethod(char s1[], char s2[]){
	//Tinh so luong ky tu trong mang
	int size1 = strlen(s1);
	int size2 = strlen(s2);
	
//	printf("\nsize1 : %d, size 2 : %d", size1, size2);	
	
	//Cap phat mang 1 chieu 
	int * dp = createArray(size2 +1);
	
	//Cap phat list Used.
	int * used = createArray(size2);
	
	//Chuoi dai nhat
	int result = 0;
	
	for(int i = 1; i <= size1; i++){
		for(int j = 1; j <= size2; j++){
			if(s1[i -1] == s2[j - 1]){
				dp[j] = dp[j -1] +1;
			}
			result = max(result, dp[j]);
		}	
	}
//	printArr(dp, size1);
	return result;
}

int longestCommonSubstring(char s1[], char s2[]) {
    int len1 = strlen(s1), len2 = strlen(s2);
    int *dp = createArray(len2 + 1);  // M?ng duy nh?t
    int result = 0;

    for (int i = 1; i <= len1; i++) {
        int prev = 0;  // luu dp[j-1] tru?c khi b? ghi dè
        for (int j = 1; j <= len2; j++) {
            int temp = dp[j];  // sao luu giá tr? cu d? làm prev cho j+1

            if (s1[i - 1] == s2[j - 1])
                dp[j] = prev + 1;
            else
                dp[j] = 0;

            result = max(result, dp[j]);
            prev = temp;
        }
    }

    return result;
}


int main(){
	
	//Test case:
//	char s1[] = "GeeksforGeeks";		//Output : 5
//	char s2[] = "GeeksQuiz"; 
	
//	char s1[] = "abcdxyz";				//Output : 4
//	char s2[] = "xyzabcd"; 

//	char s1[] = "abc";					//Output : 0
//	char s2[] = ""; 
	

	printf("\nLongest Common Substring is %d.", solve(s1, s2));
	printf("\nLongest Common Substring is %d(New Version).", optimalSpaceMethod(s1, s2));
	printf("\n(New Version AI) : %d.", longestCommonSubstring(s1, s2));

	
			
}
