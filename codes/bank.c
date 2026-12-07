#include<stdio.h>
int main()
{
    int B,W;
    printf("Enter the Bank balance:");
    scanf("%d",&B);
    printf("Enter the Withdrawal amount:");
    scanf("%d",&W);
    B-=W;
    printf("Updated Bank Balance %d",B);
    return 0;
 
}
