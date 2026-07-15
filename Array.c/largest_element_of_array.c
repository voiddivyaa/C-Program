#include<stdio.h>
int main(){
    int arr[25], n;
    printf("Enter the size of array:");
    scanf("%d",&n);
    printf("Enter array elements:");
    for(int i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }
    int temp = arr[0];
    for(int i = 1; i < n; i++){
        if(temp < arr[i]){
            temp = arr[i];
        }
    } printf("Largest element of the array is:%d\n",temp);
    return 0;
}