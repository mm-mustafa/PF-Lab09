#include<stdio.h>
int main()
{
int ticket[7];
int i, j;
int real=0, forged = 0;

for(i=0;i<7;i++)
 {
  printf("Ticket of person %d: ", i + 1);
  scanf("%d", &ticket[i]);
 }

printf("\n=== GATE REPORT ===\n");

for(i=0;i<7;i++)
 {
  for(j=0; j<i;j++)
   {
    if(ticket[i]==ticket[j])
     {
      printf("Forged: person %d used ticket %d, already used by person %d\n",i+1, ticket[i], j+1);

      forged++;
      break;
     }
   }

  if(j == i)
   real++;
 }

printf("Genuine: %d, Forged: %d\n", real, forged);

return 0;
}
