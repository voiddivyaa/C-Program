#include<stdio.h>
int main(){
    int arr[25], n;
    printf("Enter the size of array:");
    scanf("%d",&n);
    printf("Enter array elements:");
    for(int i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }
    printf("Array elements are:");
    for(int i = 0; i < n; i++){
        printf("%d ",arr[i]);
    }
    return 0;
}