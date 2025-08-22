#include <stdio.h>
int main()
{
    int n;
    printf("Enter No. of Students: ");
    scanf("%d", &n);

    struct student
    {
        char name[80];
        int rollno;
        char dob[80];
    };
    struct student s[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter details of Student %d\n", i + 1);
        printf("Name:\n");
        scanf("%79s", s[i].name);
        printf("Roll No:\n ");
        scanf("%d", &s[i].rollno);
        printf("Date of Birth: \n");
        scanf("%79s", s[i].dob);
    }

    printf("Student Details;\n");
    for (int i = 0; i < n; i++)
    {
        printf("Student %d\n", i + 1);
        printf("Name: %s\n", s[i].name);
        printf("Roll No: %d\n", s[i].rollno);
        printf("Date of Birth: %s\n", s[i].dob);
    }

    return 0;
}
