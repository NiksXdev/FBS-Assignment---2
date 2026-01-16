#include<stdio.h>
int main() {
    int no1,no2,res;
    char ch;
    printf("Enter Operator ( + - * %% / ) : ");
    scanf("%c",&ch);

        if(ch=='+') {
            printf("Enter no1 and no2 :");
            scanf("%d%d",&no1,&no2);
            res=no1+no2;
            printf("Addition of %d and %d = %d",no1,no2,res);
        } else if(ch=='-') {
            printf("Enter no1 and no2 :");
            scanf("%d%d",&no1,&no2);
            res=no1-no2;
            printf("Subtraction of %d and %d = %d",no1,no2,res);
        } else if(ch=='*') {
            printf("Enter no1 and no2 :");
            scanf("%d%d",&no1,&no2);
            res=no1*no2;
            printf("Multiplication of %d and %d = %d",no1,no2,res);
        } else if(ch=='%') {
            printf("Enter no1 and no2 :");
            scanf("%d%d",&no1,&no2);
            res=no1%no2;
            printf("Modulo of %d and %d = %d",no1,no2,res);
        } else if(ch=='/') {
            printf("Enter no1 and no2 :");
            scanf("%d%d",&no1,&no2);
            res=no1/no2;
            printf("Division of %d and %d = %d",no1,no2,res);
        } else 
            printf("Invalid operator :");
}