#include<stdio.h>
int main (){
    printf("Enter the size of array:");
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("\nThe array is:");
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
}