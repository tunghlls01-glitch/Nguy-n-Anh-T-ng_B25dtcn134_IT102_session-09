#include<stdio.h>
int main(){
	int n, arr[100];
	int sum = 0;
	float trung_binh = 0;
	printf("nhap so phan tu: ");
	scanf("%d", &n);
	
	for(int i = 0; i < n; i++){
		printf("arr[%d]: ", i);
		scanf("%d", &arr[i]);
	}
	for(int i = 0; i < n; i++){
		sum += arr[i];
		trung_binh = sum / n;
	}
	
	
	printf("Gia tri trung binh: %.2f ", trung_binh);
	
	
	return 0;
}

