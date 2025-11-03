#include<stdio.h>
int main(){
	int n, arr[100];
	int index;
	int value;
	printf("nhap so phan tu n: ");
	scanf("%d", &n);
	for(int i = 0; i < n; i++){
		printf("nhap arr[%d]: ", i);
		scanf("%d", &arr[i]);
	}
	
	printf("\n mang ban dau: ");
	for(int i = 0; i < n; i++){
		printf("%d", arr[i]);
	}
	
	printf("\n");
	
	int i = 0;
	int j = n - 1;
	
	while(i < j){
		int temp = arr[i];
		arr[i]=arr[j];
		arr[j]=temp;
		i++;
		j--;
	}
	
	printf("mang sau khi dao nguoc: ");
	for(int i = 0; i < n; i++){
		printf("%d", arr[i]);
	}
	
	printf("\n");
	
	return 0;
}
