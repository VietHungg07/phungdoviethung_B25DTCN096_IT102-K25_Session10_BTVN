#include <stdio.h>

int findMinLinearSearch(int arr[], int size) {
    if (size <= 0) {
        return -1;
    }
    int min = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}
void selectionSort(int arr[], int size) {
    int i, j, min_idx, temp;
    for (i = 0; i < size - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < size; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }

        if (min_idx != i) {
            temp = arr[i];
            arr[i] = arr[min_idx];
            arr[min_idx] = temp;
        }
    }
}

int binarySearch(int arr[], int low, int high, int x) {
    while (low <= high) {
        int mid = low + (high - low) / 2; 

        if (arr[mid] == x) {
            return mid;
        }

        if (arr[mid] < x) {
            low = mid + 1;
        }

        else {
            high = mid - 1;
        }
    }
    return -1;
}

int main() {
    int n;
    printf("Nhap so luong phan tu trong mang (n): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("So luong phan tu khong hop le.\n");
        return 1;
    }

    int array[n];
    printf("Nhap %d phan tu cua mang: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &array[i]);
    }

    int searchNum;
    printf("Nhap so nguyen can tim trong mang da sap xep: ");
    scanf("%d", &searchNum);

    printf("\n--- Output ---\n");
    
    int minVal = findMinLinearSearch(array, n);
    printf("So nguyen nho nhat trong mang la: %d\n", minVal);

    selectionSort(array, n);
    
    printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");

    int index = binarySearch(array, 0, n - 1, searchNum);

    if (index != -1) {
        printf("Phan tu %d co chi so %d trong mang da sap xep.\n", searchNum, index);
    } else {
        printf("Khong tim thay\n");
    }

    return 0;
}
