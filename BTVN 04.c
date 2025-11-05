#include<stdio.h>
int main(){
	int array[5]={69,90,77,67,13};
	int arraySize = sizeof(array)/sizeof(int);
	printf("Mang chua sap xep: ");
	for(int i = 0; i < arraySize; i++){
		printf("%d\t", array[i]);
	}  
	
	for(int i = 0; i < arraySize;i++){
		for(int j = 0; j < arraySize - i - 1; j++){
			if(array[j] > array[j + 1]){
				int temp = array[j];
				array[j] = array[j + 1];
				array[j + 1] = temp;
			}
		}
	}
	printf("\nMang da sap xep: ");
	for(int i = 0; i < arraySize; i++){
		printf("%d\t", array[i]);
	}	
	return 0;
}
