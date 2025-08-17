#include<stdio.h>
#include<stdlib.h>
void main()
{
char candname[10],cont;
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