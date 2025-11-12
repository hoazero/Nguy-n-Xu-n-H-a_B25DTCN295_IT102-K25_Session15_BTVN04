#include <stdio.h>

int sumArr (int a[], int n);
int main(){
	int a[5] = {1, 3, 11, 4, 6};
	int n = 5;
	printf("tong phan tu trong mang la %d\n", sumArr (a, n));
	return 0;
}

int sumArr (int a[], int n){
	int sum = 0;
	for(int i = 0; i < n; i++){
		sum += a[i]; 
	}
	return sum;
}
