#include<stdio.h>
int main(){
    int n = 1,num = 0;
    while(n != 0){
        printf("Enter number:");
        scanf("%d",&n);
        num += n;
    }
    printf("Sum is:%d\n",num);
    return 0;
}