#include<stdio.h>
int main()
{
int guard[7], newRoster[7];
int i, k, srch, found = 0;

printf("Enter guard IDs for Day 1 to Day 7:\n");

for(i=0;i<7;i++)
 {
  printf("Day %d: ", i + 1);
  scanf("%d", &guard[i]);
 }

printf("Shift roster forward by how many days (1-6)? ");
scanf("%d", &k);

for(i=0;i<7;i++)
 newRoster[(i + k)% 7] = guard[i];

printf("\nDay\t Old\t New\n");

for(i=0;i<7;i++)
 {
  printf("Day %d\t%d\t%d\n",i+1,guard[i], newRoster[i]);
 }

printf("\nEnter your guard ID: ");
scanf("%d", &srch);

for(i=0;i<7; i++)
 {
  if(newRoster[i] == srch)
   {
    printf("Guard %d now has duty on Day %d\n",srch, i + 1);
    found = 1;
    break;
   }
 }

if(found == 0)
 printf("Guard %d was not found in the new roster", srch);

return 0;
}
