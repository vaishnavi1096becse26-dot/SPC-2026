#include<stdio.h>
int main()
{
char name[20];
int age;
float m1, m2, m3, m4, m5, total, percentage;
printf("Enter your name: ");
scanf("%s", name);
printf("Enter your age: ");
scanf("%d", &age);
printf("Enter marks for 5 subjects:\n");
scanf("%f %f %f %f %f", &m1, &m2, &m3, &m4, &m5);
total = m1 + m2 + m3 + m4 + m5;
percentage = (total / 500) * 100;
printf("Name: %s\n", name);
printf("Age: %d\n", age);
printf("Total Marks: %.2f\n", total);
printf("Percentage: %.2f%%\n", percentage);

return 0;
}	