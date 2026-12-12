#include <stdio.h>
int linear_search(int arr[], int size, int target){
    for(int i = 0; i < size; i++){
        if(arr[i] == target){
            return i;
        }
    }
    return -1;
}
int main(){
    int n;
    printf("Enter the number of Elements you want in your Array:");
    scanf("%d",&n);

    if(n > 0){
        int arr[n];

        for(int i = 0; i < n; i++){
            printf("Enter the Element:");
            scanf("%d",&arr[i]);
        }

        int target;
        printf("Enter the Element you want to find:");
        scanf("%d",&target);

        int index = linear_search(arr,n,target);

        if(index == -1){
            printf("The Element was NOT Found.\n");
        }else{
            printf("The Element was found at index %d in the Array.\n",index);
        }
    }else{
        printf("Please enter value above 0.\n");
    }
    return 0;
}
