#include<stdio.h>
struct records
{
    int rollno;
    char name[20];
    int marks;
};
    void show(struct records x);
    {
    printf("Roll Number: %d\n", x.roll);
    printf("Name: %s\n", x.name);
    printf("Marks: %d\n", x.marks);
}
int main()
{
    struct records s1 = {1, "RAIMA", 55};
    struct records s2 = {2, "ARSHPREET", 95};
    show(s1);
    show(s2);
    return 0;
}