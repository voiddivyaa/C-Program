#include<stdio.h>
int main(){
    int arr[25], n, temp = 0;
    printf("Enter the size:");
    scanf("%d",&n);
    printf("Enter array elements:");
    for(int i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }
    for(int i = 0; i < n; i++){
        temp += arr[i];
    } printf("Sum of the array elements are:%d\n",temp);
    return 0;
}