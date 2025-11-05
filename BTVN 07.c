#include<stdio.h>
int main(){
	int arr[5]={1,2,3,4,5};
	int size = 5;
	int value;
	int found = -1;
	printf("mang ban dau: ");
	for(int i=0;i<size;i++){
		printf("%d \t", arr[i]);
	}
	
	printf("Nhap so can tim: ");
	scanf("%d", &value);
	
	int top = 0, bot = size, mid;
    while (top < bot) {
        mid = (top + bot) / 2;
        if (arr[mid] == value) {
            found = mid; 
            break;
        } else if (value > arr[mid]) {
            top = mid ; 
        } else {
            bot = mid ; 
        }
    }

    if (found == -1) {
        printf("Khong tim thay!\n");
    } else {
        printf("Da tim thay %d tai vi tri %d\n", value, found);
    }
	
	
	
	return 0;
}
