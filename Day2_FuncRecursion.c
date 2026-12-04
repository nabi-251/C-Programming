#include<stdio.h>
int factorial (int num)
{
    if(num==0)
    {
    return 0;
    }
    if(num==1)
    {
    return 1;
    }
    else
    {
        return num*factorial(num-1);
    }
}
int main()
{
    int num,fact;

    printf("Enter the value:");
    scanf("%d",&num);

    fact=factorial(num);
if(num<0)
{
    printf("The factorial of negative number is not possible");
}
else
{
    printf("The factorial of %d is %d",num,fact);
}
return 0;
}