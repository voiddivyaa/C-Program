#include<stdio.h>
int main(){
    int n;
    printf("Enter a number between 1-100:");
    scanf("%d",&n);
    if((n <= 0) || (n > 100)){
        printf("Wrong input");
    } else {
        if(n >= 90 && n <=100){
            printf("Grade O");
        } else if(n >= 80 && n <= 89){
            printf("Grade A+");
        } else if(n >= 70 && n <= 79){
            printf("Grade A");
        } else if(n >= 60 && n <= 69){
            printf("Grade B+");
        } else if(n >= 50 && n <= 59){
            printf("Grade B");
        } else if(n >= 40 && n <= 49){
            printf("Grade C");
        } else if(n >= 30 && n <= 39){
            printf("Grade D");
        } else {
            printf("Fail!");
        }
    }
    return 0;
}