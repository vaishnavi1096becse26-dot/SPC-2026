//WAP that accepts int conti for every number: if num is negative,skip it using continueif the num is 0,terminate the loop using break.if the num is positive and divisible by 7, print it.continue accepting numbers until zero is entered


#include<stdio.h>
int main()
{
   int n;
    printf("Enter numbers: ");
    while(1)
    {
        scanf("%d",&n);
       if(n==0)
        {
         break;
        }   
        if(n<0)
        {
         continue;
        }
         if(n%7==0)
        {
        printf("%d ",n);
        }      
    }
    return 0;
}