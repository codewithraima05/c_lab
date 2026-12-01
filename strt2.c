#include<stdio.h>            // structure programming in c
struct records{
               //members if the structure
               float marks;
               char name[20];

};
int main()
{
    struct records s1;
     printf("ENTER THE NAME: ");
     scanf("%s",&s1.name);
     printf("ENTER THE MARKS");
     scanf("%f",&s1.marks);
      if(s1.marks>=40)
      {
        printf("PASSED\n");
      }
      else
      {
        printf("FAIL\n");
      }
      if(s1.marks>=90)
      {
        printf("GRADED: A\n");
      }
     else if(s1.marks==75)
      {
        printf("GRADED: B\n");
      }
      else if(s1.marks==60)
      {
        printf("GRADED: C\n");
      }
      else if(s1.marks==40)
      {
        printf("GRADED: D\n");
      }
      else (s1.marks<40)
      {
        printf("GRADED: F\n");
      }
      return 0;
    }