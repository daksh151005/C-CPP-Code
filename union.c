#include <stdio.h>
int main()
{
    int n;
    printf("Enter No. of Students: ");
    scanf("%d", &n);

    union student
    {
        char name[80];
        int rollno;
        char dob[80];
    };
    union student s[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter details of Student %d\n", i + 1);
        printf("Name: ");
        scanf("%79s", s[i].name);
        printf("Roll No: ");
        scanf("%d", &s[i].rollno);
        printf("Date of Birth: ");
        scanf("%79s", s[i].dob);
    }

    printf("Student Details:\n");
    for (int i = 0; i < n; i++)
    {
        printf("Student %d\n", i + 1);
        printf("Name: %s\n", s[i].name);
        printf("Roll No: %d\n", s[i].rollno);
        printf("Date of Birth: %s\n", s[i].dob);
    }

    return 0;
}
