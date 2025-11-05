#include<stdio.h>

int main(){
	int array[6]={7,5,6,4,8,9};
	int size = 6;
	int searchNumber;
	int count = 0;
	
	printf("Mang da cho: ");
	for(int i=0; i < size; i++){
		printf("%d ", array[i]);
	}
	printf("\n");
	
	printf("nhap so yeu cau muon tim: ");
	scanf("%d", &searchNumber);
	
	for(int i =0; i < size; i++){
		if(array[i] == searchNumber){
			count++;
		}
	}
	
	if (count > 0) {
        printf("\nTim thay so '%d' trong mang.\n", searchNumber);
        printf("Tong so lan xuat hien cua so '%d' la: %d lan.\n", searchNumber, count);
    } else {
        printf("\nSo '%d' khong ton tai trong mang.\n", searchNumber);
    }
	return 0;
}
