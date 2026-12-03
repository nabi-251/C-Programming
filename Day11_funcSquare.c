#include<stdio.h>
int squarefind(int n)
{
    int result=n*n;
    return result;
}
int main()
{
    int n,result;
    printf("Enter the number:");
    scanf("%d",&n);

    result=squarefind(n);
    printf("The square of the number is:%d",result);
    return 0;

}