#include <stdio.h>
int main()
{
    char ch, a,e,i,o,u;
    printf("Enter an alphabet in small caps: ");
    scanf("%c",&ch);
    switch(ch=a,e,i,o,u)
    {
        case 1:
        printf("The alphabet is vowel");
        break;
        
        case 2:
        printf("The alphabet is consonent");
         break; 

        default:
        printf("INVALID");
        break;

    }
    return 0;
}
