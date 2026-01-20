#include <stdio.h>

int binarySearch(int arr[], int size, int key);
int binarySearchRecursive(int arr[], int low, int high, int key);

int binarySearch(int arr[], int size, int key){
    int low = 0, high = size - 1;
    while (low <= high){
        int middle = low + (high - low)/2;

        if(arr[middle] == key){
            return middle;
        } 

        if(arr[middle] < key){
            low = middle + 1;
        }else{
            low = middle - 1;
        }

    }
    return -1;
}

int binarySearchRecursive(int arr[], int low, int high, int key){
    if(low <= high){
        int middle = low + (high - low)/2;

        if(arr[middle] == key) return middle;
        if(arr[middle] > key){
            return binarySearchRecursive(arr, low, middle - 1, key);
        }else{
            return binarySearchRecursive(arr, middle + 1, high, key);
        };
    }

    return -1;

}

int main(){
    int arr[] = {0, 2, 4, 6, 9, 10, 11, 32, 543};
    int n = sizeof(arr)/sizeof(arr[0]);
    int key = 32;

    int search = binarySearch(arr, n, key);
    if(search == -1){ 
        printf("Valor inexistente no array/n");
    }else{
        printf("Valor existe e estah presente no index: %d\n", search);
    };

    int recursiveSearch = binarySearchRecursive(arr, 0, n-1, key);
    if(search == -1){ 
        printf("Valor inexistente no array/n");
    }else{
        printf("Valor existe e estah presente no index: %d\n", recursiveSearch);
    };
    return 0;
}