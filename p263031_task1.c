#include<stdio.h>
int main()
{
int runs[6], over[6];
int totalRuns=0, target=60, i, req;
float rRate;

int max=0;
int best = 0;

for(i=0; i<6; i++)
 {
  printf("Runs in over %d: ", i+1);
  scanf("%d", &runs[i]);

  totalRuns = totalRuns + runs[i];

  if(runs[i] > max)
   {
    max = runs[i]; 
    best = i+1; 
   }
 }
rRate = (float)totalRuns/6;
req = target-totalRuns;

printf("Total Runs = %d\n", totalRuns);
printf("Run rate = %.2f per over\n", rRate);
printf("Best over: Over %d with %d Runs\n", best, max);
printf("Needed %d more Runs to reach 60", req);

return 0;
}