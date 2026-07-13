#include<stdio.h>
int main(){
    int num1, num2;
    printf("Enter first number:");
    scanf("%d",&num1);
    printf("Enter second number:");
    scanf("%d",&num2);
    printf("Num1 = %d, Num2 = %d\n",num1,num2);
    printf("After swapping\n");
    int temp;
    temp = num1;
    num1 = num2;
    num2 = temp;
    printf("Num1 = %d, Num2 = %d\n",num1,num2);
    return 0;
}