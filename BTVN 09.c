#include<stdio.h>
int main(){
	int arr[6]={100,50,200,150,120,80};
	int size = 6;
	int value;
	printf("mang ban dau: ");
	for(int i=0;i<size;i++){
		printf("%d \t",arr[i]);
	}
	printf("\nnhap san pham: ");
	scanf("%d", &value);
	
	int flag = -1;
	int i;
	for(int i = 0; i < size; i++){
		if(arr[i] == value){
			flag = i;
			break;
		}
	}
	
	if(flag != -1){
		printf("gia san pham voi ma ID %d: %d", flag, value);
	}else{
		printf("phan tu khong tim thay trong mang");
	}
	
	for(int i = 0; i < size; i++){
		for(int j = 0; j < size -1 -i; j++){
			if(arr[j]>arr[j+1]){
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1]= temp;
			}
		}
	}
	printf("\nmang sau khi sap xep dau: ");
	for(int i=0;i<size;i++){
		printf("%d \t",arr[i]);
	}
	return 0;
}
