#include <stdio.h>
#include <stdlib.h>

void swap(int* num1, int* num2);
int partition (int* arr, int lowPtr, int hightPtr);
void quickSort(int* arr, int lowPtr, int hightPtr);

void swap(int* num1, int* num2){
    int temp = *num1;
    *num1 = *num2;
    *num2 = temp;
}

int partition(int* arr, int lowPtr, int hightPtr){
    int pivot = arr[hightPtr];
    int i = lowPtr - 1;

    for (int j = lowPtr; j<=hightPtr - 1; j++){
        if(arr[j] < pivot){
            i++;
            swap(&arr[i], &arr[j]);
        }
    }

    swap(&arr[i+1], &arr[hightPtr]);
    return i+1;
}


void quickSort(int* arr, int lowPtr, int hightPtr){
    if (lowPtr < hightPtr){
        int indexPivot = partition(arr, lowPtr, hightPtr);

        quickSort(arr, lowPtr, indexPivot - 1);
        quickSort(arr, indexPivot + 1, hightPtr);
    }
}


int main(){
    int n;
    scanf("%d", &n);
    int* arr = (int*) malloc(n * sizeof(int));
    for(int i = 0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    quickSort(arr, 0, n-1);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}