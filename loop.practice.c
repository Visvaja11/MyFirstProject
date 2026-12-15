#include <stdio.h>
#include <stdlib.h>

int main()
{
    int power,total=0,count=0;
    int i;
    printf("Enter power consumption of 15 street lights:\n");
    for(i=1;i<+15;i++)
    {
        scanf("%d",&power);
        if(power<5)
        {
            continue;
        }
        if(power>100)
        {
            printf("abnormal consumption alert\n");
            break;
        }
        total = total + power;
        count++;
    }
    printf("valid lights : %d\n",count);
    printf("total power :%dW\n",total);
    return 0;
}
