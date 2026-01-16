#include<stdio.h>
int main() {
    int num;
    printf("Enter a number :");
    scanf("%d",&num);
    if(num>0) {
        if(num%3==0 && num%5==0)
        printf("\nNumber divisible by Both 3 and 5 :"); 
        else if(num%3==0)  
        printf("\nNumber divisible by 3 ");
        else if(num%5==0)
        printf("\nNumber Divisible by 5 ");
        else
        printf("Not Divisible by any ");
    } else
        printf("\nInvalid Number");
}