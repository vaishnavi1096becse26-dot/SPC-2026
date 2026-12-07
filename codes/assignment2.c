#include <stdio.h>
int main() 
{
   char name[50];
   int salary;
   float new_salary,bonus;
    printf("Enter your name (EMPLOYEE): ");
    scanf("%s",&name);
    printf("Enter your salary: ");
    scanf("%d",&salary);
    bonus= salary*0.10;
    new_salary= bonus+salary;
    printf("The new salary is: %0.2f",new_salary);
return 0;
}

