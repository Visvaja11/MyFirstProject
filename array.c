#include <stdio.h>
#include <string.h>

int main()
{
   char name[5][30];
   float basic[5],hra[5],da[5],gross[5];
   int i,highest=0;
   printf("EMPLOYEE SALARY MANAGMENT SYSTEM\n");
   for(i=0;i<5;i++)
   {
       printf("\n Enter Employee Name:");
       scanf("%29s",name[i]);
       printf("Enter Basic Salary:");
       scanf("%f,&basic[i]");
       hra[i]=basic[i]*0.20;
       da[i]=basic[i]*0.10;
       gross[i]=basic[i]+hra[i]+da[i];
   }
   for(i=1;i<5;i++)
   {
       if(gross[i]>gross[highest])
       {
           highest=i;
       }
   }
   printf("\n-----EMPLOYEE DETAILS-----");
   printf("\nName\tBasic\tHRA\tDA\tGross Salary\n");
   for(i=0;i<5;i++)
   {
       printf("%s\t%.2f\t%.2f\t%.2f\t%.2f\n",
       name[i],basic[i],hra[i],da[i],gross[i]);
   }
       printf("Highest Paid Employee:%s",name[highest]);
       printf("\nHighest Gross Salary:Rs%2f",gross[highest]);
       printf("\n Name Lenght:%d",(int)strlen(name[highest]));

    return 0;
}
