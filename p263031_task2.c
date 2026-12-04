#include<stdio.h>
int main()
{
int lockers[10];
int srch, i;
int empty = 0, found = 0;

printf("Enter item code in each locker (0 = empty): ");

for(i=0;i<10;i++)
 {
  printf("\nLocker %d: ",i + 1);
  scanf("%d", &lockers[i]);

   if(lockers[i] == 0)
    empty++;
 }

printf("\nEnter item code to search: ");
scanf("%d", &srch);

 for(i = 0; i < 10; i++)
  {
   if(lockers[i] == srch && srch !=0)
     {
      printf("Item %d is in locker %d\n", srch,i + 1);
      found++;
     }
  }

if(found == 0)
  printf("Item %d is not in any locker\n", srch);
else
  printf("Total lockers with this item: %d\n", found);

printf("Empty lockers: %d", empty);

return 0;
}