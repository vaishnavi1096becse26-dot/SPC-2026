#include<stdio.h>
int main()
{
    int a,b,c,d,e,f,diff;
    float avg;
    printf("Enter the marks of four subjects:\n");
    scanf("%d%d%d%d",&a,&b,&c,&d);
    printf("Enter the highest marks:\n");
    scanf("%d",&e);
    printf("Enter the lowest marks:\n");
    scanf("%d",&f);
    avg=(a+b+c+d)/4.0;
    diff=e-f;
    printf("Average marks: %.2f\n", avg);
    printf("Difference between highest and lowest marks: %d\n", diff);
    return 0;

}