#include<stdio.h>
int main(){
	int arr[6]={5,1,8,3,2,7};
	int size = 6;
	int value;
	int found = -1;
	printf("mang ban dau: ");
	for(int i =0;i<size;i++){
		printf("%d \t", arr[i]);
	}
	
	for(int i =0; i < size -1; i++){
		for(int j = 0; j < size - i - 1;j++){
			if(arr[j] > arr[j + 1]){
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
	printf("\nmang sau khi sap xep dau: ");
	for(int i =0;i<size;i++){
		printf("%d \t", arr[i]);
	}
	
	printf("\nnhap so can tim: ");
	scanf("%d", &value);
	
	int top = 0,bot = size,mid;
	while(top < bot){
		mid = (top + bot)/2;
		if(arr[mid] == value){
			found = mid;
			break;
		} else if(value > arr[mid]) { 
			top = mid;
		} else {
			bot = mid;
		}
	}
	
	if(found == -1){
		printf("khong tim thay\n");
	}else {
		printf("Chi so phan tu can tim: %d", found);
	}
	return 0;
}
