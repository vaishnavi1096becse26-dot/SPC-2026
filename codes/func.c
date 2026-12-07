#include <stdio.h>
int fun(int a,int b)
{
a=a+b;
b=a-b;
return a+b;
}
int main()
{
    int x=5 ,y=3;
    printf("%d %d %d ",fun(x,y),x,y);
    return 0;
}