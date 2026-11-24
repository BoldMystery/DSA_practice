#include <stdio.h>
void merge(int arr[],int left, int mid, int right){
    int left_length = mid - left + 1;
    int right_length = right - mid;

    int temp_left[left_length];
    int temp_right[right_length];


    for(int i = 0; i < left_length; i++){
        temp_left[i] = arr[left + i];
    }
    for(int j = 0; j < right_length; j++){
        temp_right[j] = arr[mid + 1 + j];
    }

    int i = 0,j = 0,k = left;

    while(i < left_length && j < right_length){
        if(temp_left[i] <= temp_right[j]){
            arr[k] = temp_left[i];
            i++;
        }else{
            arr[k] = temp_right[j];
            j++;
        }
        k++;
    }
    while(i < left_length){
        arr[k] = temp_left[i];
        i++;
        k++;
    }

    while(j < right_length){
        arr[k] = temp_right[j];
        j++;
        k++;
    }
}
void merge_sort(int arr[], int left, int right){
    if(left >= right){
        return;
    }
    int mid = left + (right - left) / 2;

    merge_sort(arr,left,mid);
    merge_sort(arr,mid + 1, right);

    merge(arr,left,mid,right);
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
    printf("Array Before Merge Sort\n");
    print(arr,n);

    printf("Array After Merge Sort");
    merge_sort(arr,0,n - 1);
    print(arr,n);

    return 0;
}