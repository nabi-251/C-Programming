#include<stdio.h>
int add(int a,int b)
{
    return a+b;
}
int main()
{
    int a,b,sum;

    printf("Enter two numbers:");
    scanf("%d %d", &a,&b);

    sum=add(a,b);
    printf("The sum of two number is:%d",sum);
    return 0;
}