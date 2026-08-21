#include<stdio.h>

int main(){
    int a,b;
    printf("enter two numbers to do a calculation: ");
    scanf("%d %d",&a,&b);
    int sum=a+b;
    printf("the sum of %d and %d is %d ",a,b,sum);
    return 0;
}