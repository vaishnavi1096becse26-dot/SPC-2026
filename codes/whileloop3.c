//ADD ONE DIGIT TO EACH NUMBER
#include <stdio.h>
int main()
{
int t,n,temp,ones;
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d",&n);
        temp=n;
        ones=0;
        while(temp>0)
        {
            ones=ones*10+1;
            temp/=10;
        }
        printf("%d\n",n+ones);
    }
}