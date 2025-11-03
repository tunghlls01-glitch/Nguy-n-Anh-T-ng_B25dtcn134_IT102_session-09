#include <stdio.h>
#include <math.h>

int isPrime(int number) {
    if (number < 2) {
        return 0;
    }
    for (int i = 2; i <= sqrt(number); i++) {
        if (number % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main(){
    int n;
    int arr[100]; 
    int sumPrime = 0; 
    
    printf("Nhap so luong phan tu n (toi da 100): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("So luong phan tu khong hop le.\n");
        return 1;
    }

    for(int i = 0; i < n; i++){
        printf("Nhap arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    printf("\n--- Ket qua kiem tra tung phan tu ---\n");

    for(int i = 0; i < n; i++){
        int current_number = arr[i];

        if (isPrime(current_number)) {
            printf("Phan tu arr[%d] = %d: la so nguyen to\n", i, current_number);
            sumPrime += current_number; 
        } else {
            printf("Phan tu arr[%d] = %d: khong phai so nguyen to\n", i, current_number);
        }
    }

    printf("\n====================================\n");
    printf("Tong cac so nguyen to trong mang la: %d\n", sumPrime);
    printf("====================================\n");
    
    return 0;
}
