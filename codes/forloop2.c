#include<stdio.h>
int main()
{
 
  for(int i=0;i<10;i++)
    {
         if(i%2==0)
         continue;//using continue statement
        printf("%d ",i);
        }
    return 0;
}