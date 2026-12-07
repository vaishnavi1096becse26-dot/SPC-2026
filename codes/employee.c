#include <stdio.h>
int main()
{
    int sal,exp;
    float bonus;
    printf("Enter the salary of the employee:");
    scanf("%d",&sal);
    printf("Enter the experience of the employee:");
    scanf("%d",&exp);
    (exp>=5 && sal>=500000 ? printf("The bonus of the employee is: %.2f",sal*0.1) : printf("No bonus for the employee"));
 
    return 0;
}
