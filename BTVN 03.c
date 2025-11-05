#include<stdio.h>

	int main(){
		int array[5]={2,4,6,8,10};
		int n;
		int found = 0;
		printf("nhap gia tri ma ban muon tim: ");
		scanf("%d", &n);
		for(int i = 0; i < 5; i++){
			if(n == array[i]){
				printf("%d tai vi tri %d ", n,i);
				found = 1;
			} 		
		}
		if(found == 0) {
			printf("khong tim thay");
	    }
		
		return 0;
	}


