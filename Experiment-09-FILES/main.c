#include<stdio.h>
#include<stdlib.h>
int main()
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