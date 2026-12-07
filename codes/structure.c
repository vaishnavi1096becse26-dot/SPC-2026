#include <stdio.h>

struct Student
{
    char name[50];
    int age;
    float total_marks;
};

int main()
{
    struct Student s1, s2;
    float average;

    printf("Enter details of Student 1:\n");
    scanf("%s", s1.name);
    scanf("%d", &s1.age);
    scanf("%f", &s1.total_marks);

    printf("\nEnter details of Student 2:\n");
    scanf("%s", s2.name);
    scanf("%d", &s2.age);
    scanf("%f", &s2.total_marks);

    printf("\nStudent 1\n");
    printf("Name: %s\n", s1.name);
    printf("Age: %d\n", s1.age);
    printf("Total Marks: %.2f\n", s1.total_marks);

    printf("\nStudent 2\n");
    printf("Name: %s\n", s2.name);
    printf("Age: %d\n", s2.age);
    printf("Total Marks: %.2f\n", s2.total_marks);

    average = (s1.total_marks + s2.total_marks) / 2;
    printf("\nAverage Marks: %.2f\n", average);

    return 0;
}
