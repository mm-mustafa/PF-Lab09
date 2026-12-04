#include<stdio.h>
int main()
{
int roll[6], marks[6];
int i, j, temp;

for(i=0;i<6;i++)
 {
  printf("Student %d - Roll No and marks: ",i+1);
  scanf("%d %d", &roll[i], &marks[i]);
 }

for(i=0;i<6;i++)
 {
  for(j=i+1;j<6; j++)
   {
    if(marks[i]< marks[j])
     {
      temp= marks[i];
      marks[i]=marks[j];
      marks[j]=temp;

      temp= roll[i];
      roll[i] = roll[j];
      roll[j] = temp;
     }
   }
 }

printf("\nRank\tRoll No#\tMarks\n");

for(i=0;i<6;i++)
 printf("%d\t%d\t\t%d\n",i+1, roll[i], marks[i]);

printf("\nPosition holders:\n");

printf("1st: Roll No# %d (%d Marks)", roll[0], marks[0]);
printf("\n2nd: Roll No# %d (%d Marks)\n", roll[1], marks[1]);
printf("3rd: Roll No# %d (%d Marks)", roll[2], marks[2]);

return 0;
}
