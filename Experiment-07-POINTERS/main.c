#include<stdio.h>
#include<stdlib.h>
int company (char a[25], char b[4], char c[100],char d[10]);
int candidate (char a[25], char b[1], int c, char d[50], char e[50]);
int mark(float av, float cgpa);
int company (char a[25], char b[4], char c[100], char d[10])
{
printf("Name : Arjun Supradeep\n");
printf("REG NO : 2260343\n");
printf("Semester 1-BTCHE-D\n");
printf("Project Title :- Experiment 7 - User Defined Functions\n");
printf("\t\t COMPANY PROFILE");
printf("\n Name of the Company : %s",a);
printf("\n Year : %s", b);
printf("\n Address : %s", c);
printf("\n Phone no : %s", d);
return 0;
}
int candidate (char a[25],char b[6], int c, char d[50], char e[50])
{
printf("\t\t CANDIDATE INFORMATION");
printf("\n Name : %s",a);
printf("\n Age : %s", b);
printf("\n Gender : %d", c);
printf("\n Qualification : %s",d);
printf("\n Post Applied : %s",e);
return 0;
}
int mark (float av , float cgpa)
{
printf("\t\t SCORE DETAILS");
printf("\n Marks Acquired in Entrance Exam : %f",av);
printf("\n CGPA in Grade 12 : %f",cgpa);
return 0;
}
int main()
{
int age, k ,m1, m2;
int *p1=&m1, *p2=&m2;
float m3, cgpa, av;
char name[25],q[50], post[50], g[6], ct[25], address[100], contact[12], yr[4];
printf("\nEnter the Company Details\n\n");
printf("Enter the Company name : ");
printf("Enter the year : ");
printf("Enter the address of the Company : ");
printf("Enter the contact number : ");
printf("\n\n Enter Candidate Details \n");
printf("Enter the name of the candidate : ");
printf("Gender : ");
printf("Enter the post applied : ");
printf("Enter the age of the candidate : ");
scanf("%d",&age);
printf("\n\nEnter Score Details \n");
printf("Marks scored in Entrance Exam : ");
scanf("%d",p1);
printf("Marks scored in Interview : ");
scanf("%d",p2);
printf("Percentage obtained in Grade 12 : ");
scanf("%f",&m3);
{
printf("\n Select an Option \n");
printf("1:Company Details \n2:Candidate Details \n3:Score Details \n4:Exit \n");
scanf("%d",&k);
{
printf("Invalid Entry");
}
}
return 0;
}