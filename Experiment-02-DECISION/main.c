#include<stdio.h>
void main()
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