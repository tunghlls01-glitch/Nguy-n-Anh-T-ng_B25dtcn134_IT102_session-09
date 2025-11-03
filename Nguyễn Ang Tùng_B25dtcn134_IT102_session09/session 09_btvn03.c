#include<stdio.h>
int main(){
	int n, arr[100];
	printf("nhap vao mot so nguyen n: ");
	scanf("%d",&n);
	for( int i = 0; i < n; i++){
		printf("nhap arr[%d]: ", i);
		scanf("%d", &arr[i]);
	}
	
	printf("\ntoan bo cac phan tu trong mang\n");
	
	for( int i = 0; i < n; i++){
		printf(" %d", arr[i]);
	}
	
	return 0;
}
