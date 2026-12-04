#include<stdio.h>
int main()
{
float score[7];
float sum = 0, high, low, final;
int i, found = 0;

printf("Enter scores of 7 judges:\n");

for(i=0;i<7;i++)
 {
  printf("Judge %d score: ",i+1);
  scanf("%f", &score[i]);

  sum= sum+score[i];

  if(i== 0)
   {
    high = score[i];
    low = score[i];
   }
  else
   {
    if(score[i] >high)
     high = score[i];

    if(score[i] < low)
     low = score[i];
   }
 }

final =(sum-high-low)/5;

printf("\nHighest score dropped: %.1f\n", high);
printf("Lowest score dropped: %.1f\n", low);
printf("Final score: %.2f\n", final);

for(i=0;i<7;i++)
 {
  if(score[i] == 10)
   {
    printf("Judge %d gave a perfect 10!\n",i+1);
    found = 1;
    break;
   }
 }

if(found == 0)
 printf("No judge gave a perfect 10");

return 0;
}
