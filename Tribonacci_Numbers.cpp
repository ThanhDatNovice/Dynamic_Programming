#include<stdio.h>
#include<stdlib.h>
int sol(int data){
	int head = 1, mid =0 , end = 0, ans =0;
	printf("\n%d, %d, %d", end, mid, head);
	for(int i= 3; i < data; i++){
		ans = (head + mid + end);
		printf(", %d", ans);
		end = mid;		
		mid = head;	
		head = ans;
	}
	return ans;
}

int main(){
	int a;
	printf("\nNhap gia tri tribi: ");
	scanf("%d", &a);
	sol(a);
}


