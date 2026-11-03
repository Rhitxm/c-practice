//the program for register student using structures with a capacity of 100 

#include <stdio.h>
#define MAX_STUD 100

struct student
{
    char name[50];
    char major[50];
    int age;
    double gpa;
};

int main(void){
    struct student students[MAX_STUD];
    int count;

    printf("How many student?:");
    if(scanf("%d",&count) != 1 ||count < 1 || count > MAX_STUD)
    {
        printf("\nEnter between 1 to %d\n",MAX_STUD);
        return 1;
    }

    for (int i = 0; i < count; i++)
    {
        printf("\nStudent %d\n",i + 1);

        printf("Enter name:");
        scanf("%49s",students[i].name);

        printf("Enter your major:");
        scanf("%49s",students[i].major);

        printf("Enter your age:");
        scanf("%d",&students[i].age);

        printf("Enter your gpa:");
        scanf("%lf",&students[i].gpa);

    }

    for (int i = 0; i < count; i++)
    {
        printf("The name is %s and major in %s with %d years old and gpa is %.2f\n",
        students[i].name,
        students[i].major,
        students[i].age,
        students[i].gpa);
    }
    return 0;
}
