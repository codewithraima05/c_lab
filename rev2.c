#include<stdio.h>
int main()
{
    int age;
    char ch;
    int basefare=200;
printf("ENTER THE AGE; ");
scanf("%d",&age);
printf("ENTER D FOR WEEKDAY AND W FOR WEEKEND: ");
scanf(" %c",&ch);
if(age<=12)
{
    basefare=basefare/2;
}
else if(age>12||age<60)
{
  basefare=200;
}
else if(age>=60)
{
    basefare=basefare-((25/100)*basefare);
}
if(ch=='W' || ch=='w')
{
    printf("TOTAL BASEFARE IS:%d\n ",basefare+50);
}
else if(ch=='D' || ch=='d')
{
    printf("TOTAL BASEFARE IS:%d\n ",basefare);
}
else{
    printf("INVALID INPUT");
}
return 0;
}