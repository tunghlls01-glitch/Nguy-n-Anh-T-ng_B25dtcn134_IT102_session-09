#include<stdio.h>
int main(){
	int n, arr[100];
	int i;
	int countEven = 0;
	int countOld = 0;
	
	printf("nhap phan tu n: ");
	scanf("%d", &n);
	
	for( i = 0; i < n; i++){
		printf(" nhap arr[%d]: ",i);
		scanf("%d", &arr[i]);
	}
	
	printf("\n Cac so chan trong mang la: ");
	
	for(i =0;i<n;i++){
		if(arr[i] % 2 == 0){
			printf(" %d", arr[i]);
			countEven++;
		}
	}
	
	printf("\n Cac so le trong mang la: ");
	
	for(i =0;i<n;i++){
		if(arr[i] % 2 != 0){
			printf(" %d", arr[i]);
			countOld++;
		}
	}
	
	printf("\n Tong so chan: %d", countEven);
	printf("\n Tong so le: %d", countOld);
	
	return 0;
}
