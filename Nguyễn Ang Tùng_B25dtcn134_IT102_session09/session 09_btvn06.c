#include<stdio.h>
int main(){
	int n, arr[100];
	int findNumber;
	int foundIndex = -1;
	printf("nhap phan tu n: ");
	scanf("%d", &n);
	
	for( int i = 0; i < n; i++){
		printf(" nhap arr[%d]: ",i);
		scanf("%d", &arr[i]);
	}
	
	printf("Nhap so can tim: ");
    scanf("%d", &findNumber);
	
	for(int i = 0; i < n; i++){
		if(arr[i] == findNumber){
			foundIndex = i;
		break;
		}
	}
	
	if(foundIndex != -1){
		printf("\nTim thay so %d tai vi tri (chi so) arr[%d].\n", findNumber, foundIndex);
	} else {
		printf("\nKhong tim thay so %d trong mang.\n", findNumber);
	}
	return 0;
}




