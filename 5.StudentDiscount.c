#include<stdio.h>
int main() {
    int amount,discountedPrice,discount;
    char ch;
    printf("Are you a student (Y or N)");
    scanf("%c",&ch);
    if(ch=='Y') {
        printf("\nEnter Price :");
        scanf("%d",&amount);
        printf("\nTotal amount = %d",amount); 
        if(amount>500) {
            discountedPrice=amount*20/100;
            discount=amount-discountedPrice;
            printf("\nEligible for Discount -> Discounted price = %d",discountedPrice);
            printf("\nTotal amount = %d",discount);
        } else {
            discountedPrice=amount*10/100;
            discount=amount-discountedPrice;
            printf("\nEligible for Discount -> Discounted price = %d",discountedPrice);
            printf("\nTotal amount = %d",discount);
        }
    }
    else if(ch=='N') {
        printf("\nEnter Price :");
        scanf("%d",&amount);
        printf("\nTotal amount = %d",amount);
        if(amount>=600) {
            discountedPrice=amount*15/100;
            discount=amount-discountedPrice;
            printf("\nEligible for Discount -> Discounted price = %d",discountedPrice);
            printf("\nTotal amount = %d",discount);
        } else 
        printf("\nNo Discount");  
    } 
}