#include<stdio.h>            // structure programming in c
struct tag_name{
               //members if the structure
               int sid;
               float per;
               char name[20];

};
int main()
{
    struct tag_name s1,s2;
    float max;
    printf("ENTER YOUR SAP ID: ");
    scanf("%d",&s1.sid);
    printf("ENTER YOUR SAP ID: ");
    scanf("%d",&s2.sid);
     printf("ENTER YOUR NAME: ");
    scanf("%s", s1.name);
    printf("ENTER YOUR NAME: ");
    scanf("%s", s2.name);
     printf("ENTER YOUR PERCENTAGE: ");
    scanf("%f",&s1.per);
    printf("ENTER YOUR PERCENTAGE: ");
    scanf("%f",&s2.per);

    if(s1.per>s2.per)
    {
        max=s1.per;
    }
    else{
        max=s2.per;
    }
    printf("THE HIGHEST PERCENTAGE IS: %.2f\n ",max);

return 0;

}
