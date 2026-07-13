#include<stdio.h>
int main(){
    int n, fact = 1;
    printf("Enter a number:");
    scanf("%d",&n);
    if(n > 0){
        for(int i = 1; i <= n ; i++){
            fact = fact * i;
        } 
        printf("Factorial is: %d\n",fact);
    } else {
        printf("Not possible\n");
    }
    return 0;
}