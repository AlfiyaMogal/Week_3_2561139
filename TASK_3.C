#include<stdio.h>
#include<conio.h>
#include<string.h>
struct Student
{
 int rollno;
 char name[50];
 int mark[5];
  int total;
 float avg;
 };
 void main()
 {
 struct Student s1[10],temp;
 int i,j,sub,max;
   char topname[20];

 clrscr();
 for(i=0;i<10;i++)
 {
 s1[i].total=0;
 printf("\nEnter %d.Student Rollno:",i+1);
 scanf("%d",&s1[i].rollno);
 printf("\nEnter Name:");
 scanf("%s",s1[i].name);
 for(j=0;j<5;j++)
 {
 printf("\nEnter %d.Subject Mark",j+1);
 scanf("%d",&s1[i].mark[j]);
 s1[i].total=s1[i].total+s1[i].mark[j];
 }
  s1[i].avg=s1[i].total/5.0;
 }
 printf("\n----------------------------Mark Sheet-----------------------------");
 printf("\nRollNo\tName\tSub1\tSub2\tSub3\tSub4\tSub5\tTotal\tAverage");
 printf("\n--------------------------------------------------------------------");
 for(i=0;i<10;i++)
 {
 printf("\n%d",s1[i].rollno);
 printf("\t%s",s1[i].name);
 for(j=0;j<5;j++)
 {
 printf("\t%d",s1[i].mark[j]);
 }
 printf("\t%d",s1[i].total);
 printf("\t%f",s1[i].avg);
 }
 for (i=0;i<9;i++)
  {
 for (j=i+1;j<10;j++)
 {
 if (s1[i].avg < s1[j].avg)
 {
 temp=s1[i];
 s1[i]=s1[j];
 s1[j]=temp;
  }
  }
  }
  printf("\n----------------------------------------------------------------------");
   printf("\nTop 3 Rank Students:\n");
   printf("\n---------------------------------------------------------------------");
    for (i = 0; i < 3; i++)
    {
     printf("Rank %d: %s (Average = %.2f)\n",i+1, s1[i].name, s1[i].avg);
     }
     printf("----------------------------------------------------------------------");
    printf("\nHighest Marks in Each Subject:\n");
    printf("\n---------------------------------------------------------------------");
    for (sub = 0; sub < 5; sub++)
    {
    max = s1[0].mark[sub];
    strcpy(topname,s1[0].name);
    for (i = 1; i < 10; i++)
    {
    if (s1[i].mark[sub]>max)
    {
     max =s1[i].mark[sub];
     strcpy(topname, s1[i].name);
     }
     }
     printf("Subject %d: %s (%d marks)\n", sub + 1, topname, max);
    }
 getch();
 }