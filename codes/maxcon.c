#include<stdio.h>
int main()
{
    int a,b,s;
    printf("Enter 2 numbers :");
    scanf("%d %d",&a,&b);
    s=(a>b)?a:b;
    printf("The larger number is :%d",s);
    return 0;

}
