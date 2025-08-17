#include <stdio.h>
int main ()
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
printf("\t\t\t\t\tCandidate's Name : %s\n",name);
printf("\t\t\t\t\tCandidate's Age : %d\n",age);
printf("\t\t\t\t\tCandidate's Gender : %s\n",gender);
printf("\t\t\t\t\tCandidate's Degree : %s\n",degree);
printf("\t\t\t\t\tCandidate has applied for the post : %s\n",post);
printf("\t\t\t\t\tCandidate's CGPA : %f",cgpa);
return 0;
}