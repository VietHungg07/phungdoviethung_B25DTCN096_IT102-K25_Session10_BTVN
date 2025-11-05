#include<stdio.h>
int main(){
	int arr[5]={6,7,5,2,9};
	int size = 5;
	
	printf("Mang ban dau: ");
	for(int i = 0; i < size;i++){
		printf("%d\t", arr[i]);
	}
	
	for(int i = 0; i < size -1;i++){
		for(int j = 0; j < size - i - 1; j++){
			if(arr[j] > arr[j + 1]){
				int temp = arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}	
		}
	}
	printf("\nMang sau khi sap xep theo thu tu tang dan: ");
	for(int i = 0; i < size;i++){
		printf("%d\t", arr[i]);
	}
	return 0;
}
