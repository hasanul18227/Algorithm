#include stdio.h>

void selectionSort(int arr[],int n){
    int minIndex,temp;
    for(int i = 0 ;i<n-1,i++){
        minIndex = i;

        for(int j = i+1; j<n ;j++){
            if(arr[j]<arr[minIndex]){
                minIndex = j;
            }
        }
        temp = arr[i];
        arr[i] =arr[minIndex];
        arr[minIndex]=temp;
    }
    
}

int main(){

    int arr[]={33,23,44,29,66}
    int n = sizeof(arr) / sizeof(arr[1]);

    printf("\nThe array is:\n");
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }

}