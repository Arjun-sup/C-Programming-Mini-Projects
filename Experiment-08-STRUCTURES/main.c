#include<stdio.h>
struct candidate
{
char name[100],degree[100],post[100],gender[100];
float per;
int age;
};
void main()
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