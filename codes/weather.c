#include <stdio.h>
int main()
{
    int a,b,c,d,e;
    float avg;
    printf("Enter the temperature for 5 days:\n");
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
    avg=(a+b+c+d+e)/5.0;
    printf("Average temperature is: %.2f\n",avg);
    return 0;
}

