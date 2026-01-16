#include<stdio.h>
int main() {
    int age;
    printf("Enter age of person :");
    scanf("%d",&age);
    if(age<12)
    printf("Child");
    else if(age>12 && age<19)
    printf("Teenage");
    else if(age>20 && age<59)
    printf("Adult");
    else
    printf("Senior");
}