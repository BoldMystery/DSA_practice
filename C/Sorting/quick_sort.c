#include <stdio.h>
int partition(int arr[], int low, int high){
    int pivot = arr[high];
    int i = low - 1;

    for(int j = low; j < high; j++){
        if(arr[j] <= pivot){
            i++;
            int temp = arr[j];
            arr[j] = arr[i];
            arr[i] = temp;
        }
    }
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    return i + 1;
}
void quickSort(int arr[], int low, int high){
    if(low < high){
        int pivot = partition(arr,low,high);

        partition(arr, low, pivot - 1);
        partition(arr, pivot + 1, high);
    }
}
void print(int arr[], int len){
    printf("The Array is:");
    for(int i = 0; i < len; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}
int main(){
    int n;
    printf("Enter the number of elements you want in your array:");
    scanf("%d",&n);

    if(n <= 0){
        return 0;
    }

    int arr[n];

    for(int i = 0; i < n; i++){
        printf("Enter the value you want in your array:");
        scanf("%d",&arr[i]);
    }
    printf("Array Before Quick Sort\n");
    print(arr,n);

    printf("Array After Quick Sort");
    quickSort(arr,0,n - 1);
    print(arr,n);

    return 0;
}