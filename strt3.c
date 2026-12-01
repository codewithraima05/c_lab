#include<stdio.h>
struct records
{
    int rollno;
    char name[20];
    int marks;
};
int main()
{
    struct records s1[20];
    int n, i;
    int topper;
    int highest;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        printf("\nEnter roll number: ");
        scanf("%d", &s1[i].rollno);
        printf("Enter name: ");
        scanf("%s", s1[i].name);
        printf("Enter marks: ");
        scanf("%d", &s1[i].marks);
    }
    printf("\nStudent Table\n");
    for(i = 0; i < n; i++)
    {
        printf("%d\t%s\t%d\n", s1[i].rollno, s1[i].name, s1[i].marks);
    }
     highest=s1[0].marks;
    for(i=0;i<n;i++)
    {
        if(s1[i].marks>highest)
        {
            highest=s1[i].marks;
            topper=i;
        }
    }
    printf("THE TOPPER IS: %s %d ", s1[topper].name ,highest);
    int total=0;
    float avg;
    for(i=0;i<n;i++)
    {
        total=total+s1[i].marks;
    }
    avg=total/n;
    printf("total marks: %d\n",total);
    printf("avg marks: %f\n",avg);
    return 0;
}