#include<stdio.h>
#include <conio.h>
#include <string.h>
#include <stdlib.h>
void company_details();
struct candidate
{
char name[100],degree[100],post[100],gender[100];
float per;
int age;
};
void company_details()
{
char menu;
int a,b,c,d,e;
printf("Enter your option\n 1.Company Details\n 2.Candidate Details\n 3.Score Details\n");
scanf("%d",&menu);
{
printf("Company Details\n");
printf("Name of the Company : Amazon\n");
printf("Address : Bangalore\n");
printf("Phone No. : 9259467286\n");
printf("Delloite for the Post of Financial Advisor");
printf("CANDIDATE DETAILS\n");
printf("Candidate number 1 details\n");
printf("Candidate name : Anand\n");
printf("Candidate CGPA : 3.2\n");
printf("Candidate qualification : MBA\n");
printf("\n");
printf("Candidate number 2 details\n");
printf("Candidate name : Radish\n");
printf("Candidate CGPA : 3.7\n");
printf("Candidate qualification : MBA\n");
printf("\n");
printf("Candidate number 3 details\n");
printf("Candidate name : Raj\n");
printf("Candidate CGPA : 3.7\n");
printf("Candidate qualification : MBA\n");
printf("\n");
printf("Candidate number 4 details\n");
printf("Candidate name : Ashish\n");
printf("Candidate CGPA : 2.7\n");
printf("Candidate qualification : MBA\n");
printf("\n");
printf("Candidate number 5 details\n");
printf("Candidate name : Sahal\n");
printf("Candidate CGPA : 3.5\n");
printf("Candidate qualification : MBA\n");
printf("\n");
printf("Score Details of all the Candidates\n");
printf("Candidate name : Anand\n \t Score : 5/10\n");
printf("Candidate name : Radish\n \t Score : 6/10\n");
printf("Candidate name : Raj\n \t Score : 7/10\n");
printf("Candidate name : Ashish\n \t Score : 8/10\n");
printf("Candidate name : Sahal\n \t Score : 5/10\n");
printf("Error");
}
}
void candidate_details()
{
int age;
char name[100], gender[100], post[100], degree[100];
float cgpa, per;
printf("\t\t\t\t\t---------------------------------------------------------\n");
printf("\t\t\t\t\t-------------------Candidate Details Management----------\n");
printf("\t\t\t\t\t---------------------------------------------------------\n");
printf("\t\t\t\t\tCandidate's Name:");
scanf("%s",&name);
printf("\t\t\t\t\tEnter the age: ");
scanf("%d",&age);
printf("\t\t\t\t\tGender:");
scanf("%s",&gender);
printf("\t\t\t\t\tPost Applied for:");
scanf("%s",&post);
printf("\t\t\t\t\tDegree:");
scanf("%s",&degree);
printf("\t\t\t\t\tPercentage Secured:");
scanf("%f",&per);
printf("---------------------------------------------------------\n");
printf("\t\t\t\t\t-------------------Candidate Details Management----------\n");
printf("\t\t\t\t\t---------------------------------------------------------\n");
printf("\t\t\t\t\tCandidate's Name: %s\n",name);
printf("\t\t\t\t\tCandidate's Age: %d\n",age);
printf("\t\t\t\t\tCandidate's Gender: %s\n",gender);
printf("\t\t\t\t\tCandidate's Degree: %s\n",degree);
printf("\t\t\t\t\tCandidate has applied for the post: %s\n",post);
printf("\t\t\t\t\tCandidate's CGPA: %f",cgpa);
}
void multiple_candidate()
{ char candname[10],cont;
int reg_no[10],round_1[10],round_2[10],round_3[10],total_score[10],op,n,i,large,small;
float average_marks[10];
printf("CANDIDATE'S DETALIS MANAGEMENT \n");
printf("Enter the number of Candidates : ");
scanf("%d",&n);
printf("\n");
{
printf("Enter the Candidate register_no : ");
scanf("%d",&reg_no[i]);
printf("\n");
printf("Enter the mark for round 1 : ");
scanf("%d",&round_1[i]);
printf("\n");
printf("Enter the mark for round 2 : ");
scanf("%d",&round_2[i]);
printf("\n");
printf("Enter the mark for round 3 : ");
scanf("%d",&round_3[i]);
printf("\n");
}
{
}
printf("\n The lowest score is %d \n",small);
printf("\n");
printf("\n The highest score is %d \n",large);
}
void interview_details()
{
char name[500];
int rollno,round1,round2,round3;
float CGPA,per;
printf("Candidate's Details Management\n");
printf("Candidate's name : ");
scanf("%s",&name);
printf("Roll No : ");
scanf("%d",&rollno);
printf("Round 1 : ");
scanf("%d",&round1);
printf("Round 2 : ");
scanf("%d",&round2);
printf("Round 3 : ");
scanf("%d",&round3);
printf("Percentage secured : ");
scanf("%f",&per);
printf("CGPA of candidate is %f\n\n",CGPA);
printf("Candidate's Details Management\n");
printf("Candidate's name : %s\n",name);
printf("Roll No : %d\n",rollno);
printf("Round 1 : %d\n",round1);
printf("Round 2 : %d\n",round2);
printf("Round 3 : %d\n",round3);
printf("Total : %d\n",(round1+round2+round3));
printf("CGPA of candidate is %f\n",CGPA);
printf("50 Bonus Marks Added\n");
printf("45 Bonus Marks Added\n");
printf("40 Bonus Marks Added\n");
printf("35 Bonus Marks Added\n");
printf("30 Bonus Marks Added\n");
printf("25 Bonus Marks Added\n");
printf("20 Bonus Marks Added\n");
printf("10 Bonus Marks Added\n");
printf("No Bonus Marks Added\n");
printf("\n");
}
void pointers_avg()
{
int m1,m2;
int *p1=&m1, *p2=&m2;
float m3, cgpa, av;
char name[25],q[50], post[50], g[6], ct[25], address[100], contact[12], yr[4];
printf("\n\nEnter Score Details \n");
printf("Marks scored in Entrance Exam : ");
scanf("%d",p1);
printf("Marks scored in Interview : ");
scanf("%d",p2);
printf("Percentage obtained in Grade 12 : ");
scanf("%f",&m3);
printf("\t\t SCORE DETAILS");
printf("\n Marks Acquired in Entrance Exam : %f",av);
printf("\n CGPA in Grade 12 : %f",cgpa);
}
void struk()
{
int n,i;
printf("Number of inputs to be taken: ");
scanf("%d",&n);
struct candidate c[n];
{
printf("\t\t\t\t\tCandidate's Name:\t\t");
scanf("%s",&c[i].name);
printf("\t\t\t\t\tEnter the age:  \t\t ");
scanf("%d",&c[i].age);
printf("\t\t\t\t\tGender:\t\t\t\t");
scanf("%s",&c[i].gender);
printf("\t\t\t\t\tPost Applied for:\t\t");
scanf("%s",&c[i].post);
printf("\t\t\t\t\tDegree:\t\t\t\t");
scanf("%s",&c[i].degree);
printf("\t\t\t\t\tPercentage Secured:\t\t");
scanf("%f",&c[i].per);
}
printf("\nName\t\tAge\t\tGender\t\tPost\t\tDegree\t\tCGPA\n");
{
printf("%s\t\t%d\t\t%s\t\t%s\t\t%s\t\t%f\n",c[i].name,c[i].age,c[i].gender,c[i].post,c[i].degree,(c[i].per/9.5));
}
}
int file_details()
{
char name[100], gender[100], post[100], degree[100];
int age;
char filename[100],c;
printf("Name : Arjun Supradeep\nReg.No : 2260343\n");
printf("Enter filename to store the candidate details in : \n");
scanf("%s",filename);
float cgpa, per;
printf("\t\t\t\t\t---------------------------------------------------------\n");
printf("\t\t\t\t\t-------------------Candidate Details Management----------\n");
printf("\t\t\t\t\t---------------------------------------------------------\n");
printf("\t\t\t\t\tCandidate's Name:\t\t");
scanf("%s",&name);
printf("\n\t\t\t\t\tEnter the age:  \t\t ");
scanf("%d",&age);
printf("\n\t\t\t\t\tGender:\t\t\t\t");
scanf("%s",&gender);
printf("\n\t\t\t\t\tPost Applied for:\t\t");
scanf("%s",&post);
printf("\n\t\t\t\t\tDegree:\t\t\t\t");
scanf("%s",&degree);
printf("\n\t\t\t\t\tPercentage Secured:\t\t");
scanf("%f",&per);
{
printf("Cannot open file %s \n",filename);
}
printf("Printing details in real time\n");
{
printf("Cannot open file %s \n",filename);
}
{
printf("%c",c);
printf("\n");
}
return 0;
}
int main()
{	printf("Name-Arjun Supradeep \nReg.No.- 2260335\n");
int k,ch,i=0,x,f;
char c[25];
printf("____________Recruitment Training Program____________\n");
{
printf("-------------------------------------------------\n1.View Details of applicant \n2.Interview Details \n3.View Company Details \n4.Store Details Of several Candidates \n5.Average Score Using Pointers \n6.Structures To Store Multiple Candidate Information \n7.Store Candidate details in File \n8.To EXIT \n-------------------------------------------------\n");
printf("Enter choice: ");
scanf("%d",&ch);
{
printf("Closing Program...\nProgram Closed");
printf("Invalid Choice\n Please Try Again\n");
}
}while(ch!=8);
}