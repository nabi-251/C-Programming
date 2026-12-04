#include<stdio.h>
int sum(int num)
{
    if(num==0)
        return 0;
    else
        return num+sum(num-1);
}
int main()
{
    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    printf("The sum of natural number upto %d is %d",num,sum(num));
    return 0;
}