#include<stdio.h>
int main()
{
   int s;
   printf("Enter the score :");
   scanf("%d",&s);
   if(s>100 && s<0)
   {
   printf("invalid");
   }
   else if(s>=75)
   {
    printf("Grade A");

   }
   else if (s>=50)
   {
    printf("Grade B");
   }
   else if(s>=35)
   {
    printf("Grade C");
   }
   else
   {
    printf("Fail");
   }
    return 0;
}