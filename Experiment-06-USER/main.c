#include<stdio.h>
#include<stdlib.h>
void company_details();
void candidate_details();
void score_calculation();
char candidate_name[10][10],cont;
int roll_no[10],mark_1[10],mark_2[10],mark_3[10],total_marks[10],op,search,low,high,mid,i,n;
char prevjob[10],nat[10],gender[10],cell[10],qual[10],age[10],candn[20],experience[20],cname[30],head[30],comtype[30],nbranch[30],dd[20];
float CGPA[10];
void main()
{
float CGPA[10];
printf("Student Details Management \n");
printf("Enter the number of students : ");
scanf("%d",&n);
{
printf("Choose the option : \n\t 1.Company Details \n \t 2.Candidate Details \n \t 3.Score Calculation \n");
scanf("%d",&op);
{
printf("WRONG CHOICE\n");
}
printf("Do you wish to continue? press 'y' for yes 'n' for no:\t");
scanf("%c",&cont);
}
printf("\n Thank You");
}
void company_details()
{
int dd[20];
int nbranch[30];
char name[30],head[30],comptype[30];
printf("1.COMPANY NAME \n");
printf("Enter the company name \n");
scanf("%s",cname);
printf("Enter the DD/MM/YYYY it was established at \n");
scanf("%s",dd);
printf("Enter the no. of branches available across the world %s \n");
scanf("%s",nbranch);
printf("Enter where the headquaters is located \n");
scanf("%s",head);
printf("Enter the type of Company \n");
scanf("%s",comptype);
printf("\n");
printf("\t Company name \t Date of Establishment \t No. of branches \t Headquaters location \t Type of Company \n");
printf("\t%s\t\t%s\t\t%d\t\t%s\t\t%s\n",cname,dd,nbranch,head,comptype);
printf("\n");
}
void candidate_details()
{
printf("2.CANDIDATE DETAILS \n");
printf("Enter your name \n");
scanf("%s",candn);
printf("Enter your experience \n");
scanf("%s",experience);
printf("Enter your previous job \n");
scanf("%s",prevjob);
printf("Enter nationality \n");
scanf("%s",nat);
printf("Enter your gender \n MALE or FEMALE \n");
scanf("%s",gender);
printf("Enter phone no.\n");
scanf("%s",&cell);
printf("Enter your qualification \n");
scanf("%s",qual);
printf("Enter your age\n");
scanf("%d",&age);
printf("\n");
printf("\tName\tExperience\tPrevious job\tNationality\t Gender\t Phone no.\t Qualification\t Age\n");
printf("\t%s\t%s\t\t%s\t\t%s\t\t%s\t\t%d\t\t%s\t\t%d\n",candn,experience,prevjob,nat,
printf("\n");
}
void score_calculation()
{
int i,ss;
char cour[50],sub[50];
int tmrk[50];
float avg;
int tot=0;
printf("3.SCORE DETAILS \n");
printf("Enter the course : \n");
scanf("%s",cour);
printf("Enter no. of Subjects : \n");
scanf("%d",&ss);
printf("Enter Subjects : \n");
{
scanf("%s",&sub[i]);
}
printf("Enter the marks respectively : \n");
{
scanf("%d",&tmrk[i]);
}
printf("Course Name : %s\n", cour);
printf("The average of marks of %d = %.1f",ss,avg);
}