#include<stdio.h>

int binary_search(int arr[],int n,int element){
    int low=0;
    int high=n-1;
    int mid;

    while (low<=high){
     mid=(low+high)/2;
    if (arr[mid] == element){
        return mid;
    }else if(arr[mid] < element){
        return low = mid+1;
    }else{
        return high = mid -1;
    }

    }
    return -1;
    
}

int main (){
    printf("Enter the size of array:");
    int n;
    scanf("%d",&n);
    int arr[n];
    printf("The element is:\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("The array is:");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    int element;
    printf("\nEnter the search element:");
    scanf("%d",&element);

    int index = binary_search(arr,element,n);
    if (index != -1){
        printf("The element is found in index:%d ",index);
    }else{
        printf("The element is not found.");
    }

}